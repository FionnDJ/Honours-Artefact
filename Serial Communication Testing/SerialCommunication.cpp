#include <iostream>
#include <thread>
#include "Windows.h"

int main() {

	HANDLE handleSerial = CreateFile(L"COM4",
		GENERIC_READ | GENERIC_WRITE,
		0,
		NULL,
		OPEN_EXISTING,
		FILE_ATTRIBUTE_NORMAL,
		NULL);

	if (handleSerial == INVALID_HANDLE_VALUE)
	{
		if (GetLastError() == ERROR_FILE_NOT_FOUND)
		{
			std::cout << "Serial port does not exist";
		}
		std::cout << "Unknown error";
	}
	else
	{
		std::cout << "COM4 opened successfully\n";
	}

	DCB dcbSerialParameters = { 0 };

	dcbSerialParameters.DCBlength = sizeof(dcbSerialParameters);

	if (!GetCommState(handleSerial, &dcbSerialParameters)) return false;

	dcbSerialParameters.BaudRate = CBR_9600;
	dcbSerialParameters.ByteSize = 8;
	dcbSerialParameters.Parity = NOPARITY;
	dcbSerialParameters.StopBits = ONESTOPBIT;

	if (!SetCommState(handleSerial, &dcbSerialParameters)) return false;

	COMMTIMEOUTS serialTimeout = { 0 };

	serialTimeout.ReadIntervalTimeout = 50;
	serialTimeout.ReadTotalTimeoutConstant = 50;
	serialTimeout.ReadTotalTimeoutMultiplier = 10;
	serialTimeout.WriteTotalTimeoutConstant = 50;
	serialTimeout.WriteTotalTimeoutMultiplier = 10;

	if (!SetCommTimeouts(handleSerial, &serialTimeout)) return false;

	BOOL status;

	const char* commandNumber = "3";

	DWORD bytesWritten = 0;

	status = WriteFile(handleSerial,
		commandNumber,
		strlen(commandNumber),
		&bytesWritten,
		NULL);

	if (status == TRUE)
	{
		std::cout << bytesWritten << " bytes written to serial port.";
	}
	else
	{
		std::cout << "Error writing to serial port.";
	}

	CloseHandle(handleSerial);

}

