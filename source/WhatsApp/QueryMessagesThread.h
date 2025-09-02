#pragma once

#include <string>
#include <vector>
#include "../Platforms/Win32/ThreadWindows.h"

class SQLiteDatabase;
class WhatsappDatabase;
class WhatsappMessage;
class Settings;

class QueryMessagesThread : public ThreadWindows
{
private:
	Settings &settings;
	WhatsappDatabase &database;
	SQLiteDatabase &sqLiteDatabase;
	const std::string &chatId;
	std::vector<WhatsappMessage *> &messages;

	WhatsappMessage *findByMessageId(const std::string &messageId);

public:
	QueryMessagesThread(Settings &settings, WhatsappDatabase &database, SQLiteDatabase &sqLiteDatabase, const std::string &chatId, std::vector<WhatsappMessage *> &messages);
	virtual ~QueryMessagesThread();

	virtual void interrupt();
	virtual void run();

};
