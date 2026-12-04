#include "pch.h"
#include "soundloader.h"

SoundLoader::SoundLoader(soundserver::SoundServer* server)
	: _server(server)
{
}

void SoundLoader::AddSE(std::string_view key, std::string_view path, int flag, int loop)
{
	_server->Add(std::string(key), std::make_shared<soundserver::SoundItemSE>(std::string(path), flag, loop));
}

void SoundLoader::AddBGM(std::string_view key, std::string_view path, int flag, int loop)
{
	_server->Add(std::string(key),
		std::make_shared<soundserver::SoundItemBGM>(std::string(path), flag));
}

void SoundLoader::AddOneShot(std::string_view key, std::string_view path, int flag, int loop)
{
	_server->Add(std::string(key),
		std::make_shared<soundserver::SoundItemOneShot>(std::string(path), flag));
}

void SoundLoader::AddVoice(std::string_view key, std::string_view path, int flag, int loop)
{
	_server->Add(std::string(key),
		std::make_shared<soundserver::SoundItemVoice>(std::string(path), flag));
}