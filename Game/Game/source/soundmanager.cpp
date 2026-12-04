#include "pch.h"
#include "soundmanager.h"
#include "resourcepath.h"

SoundManager::SoundManager()
{
	RegisterSounds();
}

void SoundManager::RegisterSounds()
{
	SoundLoader loader(&_server);
	loader.AddSE("LockOnSE", path::Se("LockOnSE"));
	loader.AddSE("DashSE", path::Se("DashSE"));
	loader.AddSE("Roll", path::Se("Roll"));
	loader.AddSE("Jump", path::Se("Jump"));
	loader.AddSE("Attack", path::Se("Attack"));
	loader.AddSE("Landing", path::Se("Landing"));
}

bool SoundManager::Initialize()
{
	return true;
}

bool SoundManager::Terminate()
{
	_server.Clear();
	return true;
}

bool SoundManager::Process()
{
	_server.Update();
	return true;
}

bool SoundManager::Render()
{
	return true;
}

void SoundManager::Play(std::string_view key)
{
	auto sound = _server.Get(std::string(key));
	if(sound)
	{
		sound->Play();
	}
}

void SoundManager::Stop(std::string_view key)
{
	auto sound = _server.Get(std::string(key));
	if(sound)
	{
		sound->Stop();
	}
}