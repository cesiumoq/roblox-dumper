// Roblox bytecode signer layout for version-c1f9d027352b4852
using System;

namespace Testing.Profile
{
    public static class Info
    {
        public const string ClientVersion = "version-c1f9d027352b4852";
    }
    public static class Profile
    {
        public const long Key = 0x826e4a46;
        public const long MinimumPayload = 256;
        public const long MaximumPayload = 64 * 1024 * 1024;
        public const long TrailerSize = 24;
    }
    public static class Native
    {
        public const long Verify = 0x21056e0;
        public const long DestroyString = 0x76fab0;
        public const long Key = 0x6b8c15c;
    }
    public static class Tables
    {
        public const long Constants = 0x711a0a0;
        public const long LinearA = 0x711a0b0;
        public const long LinearB = 0x710a0a0;
        public const long Quadratic = 0x6d4a0a0;
    }
}
