#pragma once
#include "soundserver.h" 

// サウンドをロードするクラス
class SoundLoader
{
public:
	explicit SoundLoader(soundserver::SoundServer* server);

	void AddSE(std::string_view key, std::string_view path, int flag = 0, int loop = 0);// SEを追加する
	void AddBGM(std::string_view key, std::string_view path, int flag = 0, int loop = 1);// BGMを追加する
	void AddOneShot(std::string_view key, std::string_view path, int flag = 0, int loop = 0);// OneShotを追加する
	void AddVoice(std::string_view key, std::string_view path, int flag = 0, int loop = 0);// Voiceを追加する

private:
	soundserver::SoundServer* _server;
};

