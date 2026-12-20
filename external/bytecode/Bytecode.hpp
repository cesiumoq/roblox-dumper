// Roblox bytecode signer layout for version-c1f9d027352b4852
#pragma once
#include <cstddef>
#include <cstdint>

namespace Testing::Profile
{
    inline constexpr uint32_t Key = 0x826e4a46; // value at Native::Key for sanity check
    inline constexpr size_t MinimumPayload = 256;
    inline constexpr size_t MaximumPayload = 64 * 1024 * 1024;
    inline constexpr size_t TrailerSize = 24;

    namespace Native
    {
        inline constexpr uintptr_t Verify = 0x21056e0;
        inline constexpr uintptr_t DestroyString = 0x76fab0; // "doNotFallbackToBaselineRepresentation" xref and scroll to bottom of func
        inline constexpr uintptr_t Key = 0x6b8c15c;
    }

    namespace Tables
    {
        inline constexpr uintptr_t Constants = 0x711a0a0;
        inline constexpr uintptr_t LinearA = 0x711a0b0;
        inline constexpr uintptr_t LinearB = 0x710a0a0;
        inline constexpr uintptr_t Quadratic = 0x6d4a0a0;
    }
}
