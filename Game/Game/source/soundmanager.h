#pragma once

class SoundManager
{
public :
	SoundManager();
	virtual ~SoundManager() = default;

	bool Initialize();
	bool Terminate();
	bool Process();
	bool Render();

	void Play(std::string_view key);// 再生
	void Stop(std::string_view key);// 停止

private:
	void RegisterSounds();

	soundserver::SoundServer _server;
};

