#pragma once
#include "pch.h"

// std::string_view_literalsとはstd::string_view型を一瞬で作成することができる。
using namespace std::string_view_literals;

class ResourcePath
{
public:
	using Record = std::pair<std::string_view, std::string_view>;

	ResourcePath() = delete;

	inline constexpr static std::array Enemy =
	{
		// svはstring_viewのリテラルを作るためのもの
		std::make_pair("Enemy"sv, "res/Enemy/boss_model_005.mv1"sv),
	};

	inline constexpr static std::array Player =
	{
		std::make_pair("Player"sv, "res/Player/Player.mv1"sv),
		std::make_pair("Player2"sv, "res/Player/Player.mv1"sv),
		std::make_pair("Player3"sv, "res/Player/Player.mv1"sv),
	};

	inline constexpr static std::array Map =
	{
		std::make_pair("Plants"sv, "res/Texture/Groundplants1_D.jpg"sv),
		std::make_pair("SkySphere"sv, "res/SkySphere/skysphere.mv1"sv),
	};

	inline constexpr static std::array Effect =
	{
		std::make_pair("BombEffect"sv, "res/Effect/bomb.efkefc"sv),
	};

	inline constexpr static std::array Goal =
	{
		std::make_pair("Goal"sv, "res/Texture/GoalPoint.png"sv),
	};

	inline constexpr static std::array Se =
	{
		std::make_pair("BombSE"sv, "res/Se/enemybom.mp3"sv),
		std::make_pair("LockOnSE"sv, "res/Se/Lockon.mp3"sv),
		std::make_pair("DashSE"sv, "res/Se/SE_Dash.mp3"sv),
		std::make_pair("Roll"sv, "res/Se/SE_Player_Dodge_ver2.wav"sv),
		std::make_pair("Jump"sv, "res/Se/SE_player_jamp.wav"sv),
		std::make_pair("Attack"sv, "res/Se/AttackNow.mp3"sv),
		std::make_pair("Landing"sv, "res/Se/SE_player_landing.wav"sv),
	};

	constexpr static std::string_view GetEnemyPath(std::string_view name)
	{
		return FindPath(Enemy, name);
	}

	constexpr static std::string_view GetPlayerPath(std::string_view name)
	{
		return FindPath(Player, name);
	}

	constexpr static std::string_view GetMapPath(std::string_view name)
	{
		return FindPath(Map, name);
	}

	constexpr static std::string_view GetEffectPath(std::string_view name)
	{
		return FindPath(Effect, name);
	}

	constexpr static std::string_view GetGoalPath(std::string_view name)
	{
		return FindPath(Goal, name);
	}

	constexpr static std::string_view GetSePath(std::string_view name)
	{
		return FindPath(Se, name);
	}

	// 配列の中から指定された名前に対応するパスを返す関数
	template<std::size_t N>
	constexpr static std::string_view FindPath
	(
		const std::array<Record, N>& records, // 配列の参照
		std::string_view name //	検索する名前
	)
	{
		for(const auto& [key, path] : records)
		{
			if(key == name)
			{
				return path;
			}
		}
		return ""sv; // 見つからなかった場合は空文字列を返す
	}

};

namespace path
{ 
	// エネミーのあだ名
	inline constexpr auto Enemy = [](std::string_view name)
	{
		return ResourcePath::GetEnemyPath(name);
	};

	// プレイヤーのあだ名
	inline constexpr auto Player = [](std::string_view name)
	{
		return ResourcePath::GetPlayerPath(name);
	};

	// マップのあだ名
	inline constexpr auto Map = [](std::string_view name)
	{
		return ResourcePath::GetMapPath(name);
	};

	// エフェクトのあだ名
	inline constexpr auto Effect = [](std::string_view name)
	{
		return ResourcePath::GetEffectPath(name);
	};

	inline constexpr auto Goal = [](std::string_view name)
	{
		return ResourcePath::GetGoalPath(name);
	};

	inline constexpr auto Se = [](std::string_view name)
	{
		return ResourcePath::GetSePath(name);
	};
}