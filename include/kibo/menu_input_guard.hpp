#pragma once
#include <string>

namespace kibo { class Il2cpp; }
namespace kibo::menu_input {
// Request only publishes menu ownership; safe on Render/window threads.
void Request(bool blocked) noexcept;
// Thread-safe requests; restoration is performed by the Game thread.
void Panic() noexcept;
void RequestFullReset() noexcept;
bool ConsumeFullReset() noexcept;
// All managed/native game operations and hook lifecycle run on Game.
bool Tick(const Il2cpp& api, bool blocked, std::string& error);
bool Stop(std::string& error);
bool Blocked() noexcept;
}
