#include <list>
#include <vector>
#include <string.h>
#include <pthread.h>
#include <thread>
#include <cstring>
#include <jni.h>
#include <unistd.h>
#include <fstream>
#include <iostream>
#include <dlfcn.h>
#include <fcntl.h>
#include <sys/stat.h>
#include <stdio.h>
#include <dlfcn.h>
#include "Main/Logger.h"
#include "Main/obfuscate.h"
#include "Main/Utils.h"
#include "Main/KittyMemory/MemoryPatch.h"
#include "Main/Macros.h"
#include "Main/Dobby/Dobby.h"
#define targetLibName oxorany("libhdmpve.so")
#define targetLibName oxorany("libUE4.so")
#define targetLibName oxorany("libanogs.so")
#include "Main/Macros.h"
#define ARM64_SYSREG(reg0, reg1, reg2, reg3, op) (((reg0) & 0x1F) | (((reg1) & 0x1F) << 5) | (((reg2) & 0x7) << 10) | (((reg3) & 0xF) << 16) | (((op) & 0x7) << 20))

#ifdef __aarch64__
uint64_t _ReadStatusReg(uint64_t reg) {
    return 0;
}
#endif


class LODWORD;
#define LODWORD long

#define _QWORD long
#define _DWORD long
#define _BYTE long
#define _WORD long
#define HOOK_LIB
using namespace std;
#define __int8 char
#define __int16 short
#define __int32 int
#define __int64 long long
#define _BYTE  uint8_t
#define _WORD  uint16_t
#define _DWORD uint32_t
#define _QWORD uint64_t
#define _OWORD uint64_t
#define _BOOL8 uint64_t
char *Offset;
#define ret_zero
#define j_j__free
#define log_suspicious_activity
#define apply_cheat_penalty
#define check_memory_integrity
#define __OFSUB__
#define AnoSDKIoctlOld_0
#define HIWORD
#define JUMPOUT
#define byte_4
#define ARM64_SYSREG
#include <random>
#define _ReadStatusReg
#define BYTE5
#define BYTE4
#define HIBYTE
#define BYTE6
#define sub_95A8204
#define IsMemoryReadable
#define BYTE1
#define BYTE3
#define MEMORY_BASIC_INFORMATION mbi
#define BYTE2
#define _WriteStatusReg
typedef long long int64; 
typedef short int16;     
uintptr_t anogs;
uintptr_t ANOGS;
uintptr_t UE4;
uintptr_t UE5;
DWORD EGLBase = 0;
DWORD EGLSize = 0;
DWORD EGLAlloc = 0;
DWORD libcBase = 0;
DWORD libcSize = 0;
DWORD libcAlloc = 0;
DWORD libUE4Base = 0;
DWORD UE4Base = 0;
DWORD libanogsBase = 0;
DWORD libanortBase = 0;
DWORD libanogsAlloc = 0;
DWORD libUE4Alloc = 0;
unsigned int libanogsSize  = 0;
unsigned int libUE4Size  = 0;
DWORD NewBase = 0;



typedef unsigned char BYTE;
#define targetLibName OBFUSCATE("libanogs.so")

constexpr const char DefineStr1[] = "00 00 80 D2 C0 03 5F D6"; // MOV X0, #0; RET
constexpr const char RET[] = "C0 03 5F D6";              // RET
constexpr const char NOP[] = "1F 20 03 D5";              // NOP
constexpr const char RET1[] = "01 00 80 D2 C0 03 5F D6"; // MOV X0, #1; RET

size_t getLibrarySize(const char *libraryName)
{
    FILE *mapsFile = fopen(oxorany("/proc/self/maps"), "r");
    if (mapsFile == nullptr)
    {
        return 0;
    }

    char line[256];
    size_t size = 0;
    uintptr_t startAddr = 0, endAddr = 0;
    while (fgets(line, sizeof(line), mapsFile))
    {
        if (strstr(line, libraryName))
        {
            sscanf(line, oxorany("%lx-%lx"), &startAddr, &endAddr);
            size = endAddr - startAddr;
            break;
        }
    }

    fclose(mapsFile);
    return size;
}

uintptr_t _stack_chk_guard;

typedef long long int64; 
typedef short int16;

#define SLEEP_TIME (1000LL / 60LL)


//=============================================================================
//=============================================================================
//=============================================================================

#include <unordered_map>


#define sub_2ABA64

typedef __int64 (__fastcall *orig_sub_2CA998_t)(__int64 a1);

orig_sub_2CA998_t orig_sub_2CA998 = NULL;

__int64 __fastcall sub_2CA998_hook(__int64 a1)
{

    if ( (*(_BYTE *)(a1 + 56) & 1) != 0 )
    {
 
        *(_BYTE *)(a1 + 56) = 0;

       
        sub_2ABA64((pthread_mutex_t *)(a1 + 356));
        return 1;
    }

    return orig_sub_2CA998(a1);
}



__int64 (*osub_28EA70)(__int64 a1, __int64 a2) = 0;
__int64 hsub_28EA70(__int64 a1, __int64 a2) {
 __android_log_print(ANDROID_LOG_INFO, "Hook", "Hooked! a1: %llx, a2: %llx", a1, a2);
 __int64 result = osub_28EA70(a1, a2);
 return result;
} 

int __fastcall sub_1CDACC(__int64 a1) {
    

    return 0;  
}

__int64 JAATMODS() {

  return 0; 
 
 }
 



typedef __int64 (__fastcall *orig_sub_3997C8_t)(
    unsigned __int8 *a1,
    void *a2,
    void *a3,
    __int64 a4,
    __int64 a5,
    __int64 a6,
    __int64 a7,
    __int64 a8
);

orig_sub_3997C8_t orig_sub_3997C8 = NULL;

__int64 __fastcall sub_3997C8_hook(
    unsigned __int8 *a1,
    void *a2,
    void *a3,
    __int64 a4,
    __int64 a5,
    __int64 a6,
    __int64 a7,
    __int64 a8)
{
    int code = (int)(long)a2;

    switch (code) 
    {
        case 770:  
     
            return orig_sub_3997C8(a1, (void*)269, a3, a4, a5, a6, a7, a8);

        case 862:  
  
            return orig_sub_3997C8(a1, (void*)269, a3, a4, a5, a6, a7, a8);

        case 867:  
      
            return orig_sub_3997C8(a1, (void*)269, a3, a4, a5, a6, a7, a8);

        default:

            return orig_sub_3997C8(a1, a2, a3, a4, a5, a6, a7, a8);
    }
}


__int64 sub_461F04()
{
  return 0LL;
}


__int64 sub_4633F4()
{
  return 0LL;
}

__int64 sub_471B68()
{
  return 0LL;
}

__int64 sub_47B5CC()
{
  return 0LL;
}

__int64 sub_4D4C94()
{
  return 0LL;
}

__int64 sub_5026EC()
{
  return 0LL;
}


__int64 __fastcall LAMDAOWNER(__int64 a1, __int64 a2, __int64 a3) {
    if (rand() % 100 > 95) {
        usleep(rand() % 50000);
    }
    return 0;
}
extern "C" void __attribute__((constructor)) init_hook() {
}


int fuck() {

return 0; // Just print and return
}


typedef __int64 (__fastcall *sub_BDE1F50_t)(__int64 a1);
sub_BDE1F50_t orig_sub_BDE1F50 = nullptr;

__int64 __fastcall hook_sub_BDE1F50(__int64 a1) {
    __int64 res = orig_sub_BDE1F50(a1);

    if (res != 0) {
        return 0;
    }

    return res;
}


__int64 sub_330494()
{
  return 0LL;
}

__int64 sub_228168()
{
  return 0LL;
}


__int64 sub_29BF24()
{
  return 0LL;
}


__int64 sub_36A5B8()
{
  return 0LL;
}


typedef char* (__fastcall *sub_BDDF5E4_t)(char*, const char*, const char*, unsigned int, char*, ...);
sub_BDDF5E4_t orig_BDDF5E4 = nullptr;

char* __fastcall hk_sub_BDDF5E4(char* result, const char* a2, const char* a3, unsigned int a4, char* format, ...) {

    char* res = orig_BDDF5E4(result, a2, a3, a4, format);

  
    if (res) {
        *res = 0;
    }

    return res;  
}



__int64 __fastcall hook_sub_2DEC64(const void *a1, unsigned int a2) {
    
    return 0;  
}



typedef __int64 (__fastcall *orig_sub_4A32E0_t)(_BYTE*, unsigned int**, void (*)(void), _DWORD*);
orig_sub_4A32E0_t orig_sub_4A32E0 = NULL;

__int64 __fastcall hook_sub_4A32E0(_BYTE *a1, unsigned int **a2, void (*a3)(void), _DWORD *a4)
{
    
    __int64 result = orig_sub_4A32E0(a1, a2, a3, a4);

    if (strstr((char*)a1, "dlopen") || strstr((char*)a1, "violation") || strstr((char*)a1, "ban"))
    {
        return 0; 
    }

    return result;
}

__int64 __fastcall hook_sub_44E6B8(__int64 a1, unsigned int a2) {
    return 0; 
}

__int64 __fastcall hook_sub_38CCBC(const char *fmt, ...) {
    return 0;   
}




#include <cstdlib>  // for malloc
#include <cstdint>  // for __int64, _BYTE, _QWORD



typedef __int64(__fastcall* AnoSDKSetUserInfo_t)(__int64 a1, __int64 a2);
AnoSDKSetUserInfo_t orig_AnoSDKSetUserInfo = nullptr;
__int64 __fastcall hAnoSDKSetUserInfo(__int64 a1, __int64 a2) {
    if (a2 != 0) {
        memset((void*)a2, 0, 0x40);
    }
    return 1;  
}




__int64 __fastcall sub_1CDC1C(__int64 a1, unsigned int a2) {
    return 0; 
}


size_t GODXSKIN(char *s) {
    static const std::unordered_map<std::string, std::string> replacements = {
      {"403003", "1406480"},    // ANUKRA X-Suit (7-Star)
        {"403006", "1407497"},    // BLOOD RAVEN
        {"403007", "1407366"},    // Galadria X-Suit (7-Star)
        {"403033", "1407282"},    // Silvanus X-Suit (7-Star)
        {"403161", "1405725"},    // Poseidon X-Suit
        {"403163", "1406180"},    // Avalanche X-Suit
        {"403177", "1407502"},    // Marmoris X-Suit (7-Star)
        {"1406896", "1406249"},   // Godzilla Set
        {"1406748", "1406150"},   // Vampyra Set
        {"1405548", "1406474"},   // Ignis X-Suit (7-Star)
        {"1405113", "1407707"},   // Arcane Jester X-Suit 
        {"1405269","1407736"},// Winter Highness Set
        {"404151", "1407068"}, // BAPE X PUBGM CAMO 
        {"1405884", "1406589"}, // Wukong Prime
        {"1405072", "1407688"}, // Macabre Valentine Set
        {"403020", "1407623"}, // Golden Pharaoh Divine Set
    
        {"405022", "1404003"}, // BAPE Sta Mid
        {"402046", "474031"},  // BAPE Sta Mid
		/*
        {"501001", "1501001051"},//Luminous Galaxy Backpack (Lv. 1)
        {"501002", "1501002051"},//Luminous Galaxy Backpack (Lv. 2)
        {"501003", "1501003051"},//Luminous Galaxy Backpack (Lv. 3)
		*/
		{"501001","1501001669"},//Squid Squad Backpack (Lv. 1)
{"501002","1501002669"},//Squid Squad Backpack (Lv. 2)
{"501003","1501003669"},//Squid Squad Backpack (Lv. 3)
		


{"502101","1502001023"}, // helmet
{"502002","1502002023"}, // helmet
{"502003","1502003023"}, // helmet


    };
auto it = replacements.find(s);
    if (it != replacements.end()) {
        strcpy(s, it->second.c_str());
        return strlen(s);
    }
    return strlen(s);
}




#include <unordered_map>




__int64 __fastcall sub_49A624(unsigned __int8 a1, unsigned __int8 a2, int a3, void *src, size_t n, void *dest, __int64 *a7)
{
    if (src && dest && a7 && *a7 >= n) {
        memcpy(dest, src, n);
        *a7 = n;
        return 0LL;
    }
    return 0xFFFFFFFFLL;
}

static __int64 (*orig_4D1DD0)(__int64, __int64, unsigned __int64) = nullptr;

__int64 __fastcall sub_4D1DD0(__int64 a1, __int64 a2, unsigned __int64 a3)
{
    if (a3 <= 0xFF78 && a3 > 100)
        return 0LL;                 
    return orig_4D1DD0(a1, a2, a3);
}

__int64 JAATONTOP()
{
  return 0LL;
}




int64_t __fastcall sub_362BF4(__int64 a1, size_t a2, __int64 a3)
{
    if (a2 && a2 < 0x10000) {
        return 0;
    }
    if (a3 == 96 || a3 == 56 || a3 == 120 || a1 == 32 || a3 == 128) {
        return 0;
    }
    return 0LL;
}


__int64 (__fastcall *osub_228560)(__int64 a1);

__int64 __fastcall hsub_228560(__int64 a1)
{
    if (!a1)
    {
        return 0;
    }
    return osub_228560(a1);
}


__int64 sub_3A4CCC()
{
  return 0LL;
}



#include <cstdint>

int64_t __fastcall sub_21FF80(int64_t a1, uint64_t* a2)
{
    if (a2 && a2[0] && *(uint8_t*)a2[0] && a2[1])
    {
        return 0;
    }
    return 0;
}

__int64 (*o_sub_32F1B4)(__int64 a1);
__int64 __fastcall h_sub_32F1B4(__int64 a1) {
    if (a1) *(void **)a1 = 0;
    return 1;
}




__int64 (*o_sub_32F334)(__int64 *a1);
__int64 __fastcall h_sub_32F334(__int64 *a1) {
    if (a1) *a1 = 0;
    return 1;
}


void (*o_sub_425864)(__int64 a1);

void sub_425864(__int64 a1)
{
    if (!a1) return;
    *(_DWORD *)(a1 + 48) = 8;
    *(_BYTE *)(*(_QWORD *)(a1 + 8) + 376LL) = 0; 
    *(_BYTE *)(a1 + 97) = 0; 


    o_sub_425864(a1);
}


unsigned __int8* (*orig_sub_4D4C94)(unsigned int a1, int a2) = nullptr;

unsigned __int8* hook_sub_4D4C94(unsigned int a1, int a2) {
    
    return NULL;
}



bool __fastcall sub_35E974_Hook(__int64 a1, _DWORD *a2, void **a3)
{
    
    
    if (a2) *a2 = 0;        
    if (a3) *a3 = nullptr;   
   
    return true;            
}






__int64 (*osub_336294)(__int64 a1);
__int64 __fastcall hsub_336294(__int64 a1) {
    if (!a1) return osub_336294 ? osub_336294(a1) : 0;
    __int64 tpidr_el0 = _ReadStatusReg(ARM64_SYSREG(3, 3, 13, 0, 2));
    if (tpidr_el0) 
{
        __int64* banState = (__int64*)(tpidr_el0 + 40);
        *banState = 0; 
    }
    __int64 result = osub_336294(a1);
    if (result) {
        __int64* table = (__int64*)a1;
        if (table && (a1 + 0x800 > a1)) { 
        }
    }

    return result;
}


int64_t (*osub_4908A8)(__int64 a1, unsigned int *a2, __int64 *a3, __int64 a4, __int64 a5);
int64_t __fastcall hsub_4908A8(__int64 a1, unsigned int *a2, __int64 *a3, __int64 a4, __int64 a5) {
    int64_t result = osub_4908A8(a1, a2, a3, a4, a5);
    if (result == -3 || result == -4) {
        if (a5 != 0) {
            *(__int64 *)(a5 + 48) = 0; 
            *(_DWORD *)(a5 + 16) = 0;  
        }
        return 0; 
    }
    return result;
}

__int64 __fastcall (*osub_2234B0)(__int64 a1);
__int64 __fastcall hsub_2234B0(__int64 a1)
{
    if (!*(_BYTE *)(a1 + 0x0A) && *(_BYTE *)(a1 + 0x45)) {
        return 0;
        }
    return 0;
}



void * TaitoGamig (void *) {
LOGI(oxorany("Bypass libraryready"));
do {
sleep(1);
} while (!isLibraryLoaded("libUE4.so"));
#if defined(__aarch64__)
PATCH_LIB("libanogs.so", "0x213360 + 0x8", "C0 03 5F D6"); 
HOOK_LIB_NO_ORIG("libanogs.so","0x330494",sub_330494);
HOOK_LIB_NO_ORIG("libanogs.so","0x228168",sub_228168);
HOOK_LIB_NO_ORIG("libanogs.so","0x29BF24",sub_29BF24);
HOOK_LIB_NO_ORIG("libanogs.so","0x3A4CCC",sub_3A4CCC);
HOOK_LIB_NO_ORIG("libanogs.so","0x461F04",sub_461F04);
HOOK_LIB_NO_ORIG("libanogs.so","0x4633F4",sub_4633F4);
HOOK_LIB_NO_ORIG("libanogs.so","0x471B68",sub_471B68);
HOOK_LIB_NO_ORIG("libanogs.so","0x47B5CC",sub_47B5CC);
HOOK_LIB_NO_ORIG("libanogs.so","0x4D4C94",sub_4D4C94);
HOOK_LIB_NO_ORIG("libanogs.so","0x5026EC",sub_5026EC);
HOOK_LIB("libanogs.so", "0x4908A8", hsub_4908A8, osub_4908A8);
HOOK_LIB("libanogs.so", "0x336294", hsub_336294, osub_336294);
PATCH_LIB("libanogs.so", "0x213000", "00 00 80 D2 C0 03 5F D6");
PATCH_LIB("libanogs.so", "0x238B7C", "00 00 80 D2 C0 03 5F D6");
PATCH_LIB("libanogs.so", "0x2D28F8", "00 00 80 D2 C0 03 5F D6");
PATCH_LIB("libanogs.so", "0x31DCB0", "00 00 80 D2 C0 03 5F D6");
PATCH_LIB("libanogs.so", "0x32165C", "00 00 80 D2 C0 03 5F D6");
PATCH_LIB("libanogs.so", "0x32F1B4", "00 00 80 D2 C0 03 5F D6");
PATCH_LIB("libanogs.so", "0x32F334", "00 00 80 D2 C0 03 5F D6");
PATCH_LIB("libanogs.so", "0x37C904", "00 00 80 D2 C0 03 5F D6");
PATCH_LIB("libanogs.so", "0x3A564C", "00 00 80 D2 C0 03 5F D6");
PATCH_LIB("libanogs.so", "0x425864", "00 00 80 D2 C0 03 5F D6");
PATCH_LIB("libanogs.so", "0x44AB20", "00 00 80 D2 C0 03 5F D6");
PATCH_LIB("libanogs.so", "0x465790", "00 00 80 D2 C0 03 5F D6");
PATCH_LIB("libanogs.so", "0x49A624", "00 00 80 D2 C0 03 5F D6");
PATCH_LIB("libanogs.so","0x213000 + 68","C0 03 5F D6");//Crash fix 
PATCH_LIB("libanogs.so","0x1ECD44","00 00 80 D2 C0 03 5F D6");//flag delayed
PATCH_LIB("libanogs.so","0x1ECD88","00 00 80 D2 C0 03 5F D6");//flag delayed
PATCH_LIB("libanogs.so","0x43694C","00 00 80 D2 C0 03 5F D6");//flag fixer
PATCH_LIB("libTBlueData.so", "0x43CC7A", "00/x00/x80/xD2/xC0/x03/x5F/xD6");
PATCH_LIB("libTBlueData.so", "0xFC351F", "00/x00/x80/xD2/xC0/x03/x5F/xD6");
PATCH_LIB("libTBlueData.so", "0x7B6D96", "00/x00/x80/xD2/xC0/x03/x5F/xD6");
PATCH_LIB("libTBlueData.so", "0x5224AF", "00/x00/x80/xD2/xC0/x03/x5F/xD6");
PATCH_LIB("libTBlueData.so", "0xF72715", "00/x00/x80/xD2/xC0/x03/x5F/xD6");
PATCH_LIB("libTBlueData.so", "0x13E8FF", "00/x00/x80/xD2/xC0/x03/x5F/xD6");
PATCH_LIB("libTBlueData.so", "0xEE6AEA", "00/x00/x80/xD2/xC0/x03/x5F/xD6");
PATCH_LIB("libTBlueData.so", "0x6A0126", "00/x00/x80/xD2/xC0/x03/x5F/xD6");
PATCH_LIB("libTBlueData.so", "0x9F1A20", "00/x00/x80/xD2/xC0/x03/x5F/xD6");
PATCH_LIB("libTBlueData.so", "0xD6877F", "00/x00/x80/xD2/xC0/x03/x5F/xD6");
PATCH_LIB("libTBlueData.so", "0xDA1D43", "00/x00/x80/xD2/xC0/x03/x5F/xD6");
PATCH_LIB("libTBlueData.so", "0x2C816B", "00/x00/x80/xD2/xC0/x03/x5F/xD6");
PATCH_LIB("libTBlueData.so", "0x65CFE6", "00/x00/x80/xD2/xC0/x03/x5F/xD6");
PATCH_LIB("libTBlueData.so", "0x616DCC", "00/x00/x80/xD2/xC0/x03/x5F/xD6");
PATCH_LIB("libTBlueData.so", "0x7990ED", "00/x00/x80/xD2/xC0/x03/x5F/xD6");
PATCH_LIB("libTBlueData.so", "0xD2CD99", "00/x00/x80/xD2/xC0/x03/x5F/xD6");
PATCH_LIB("libTBlueData.so", "0x756372", "00/x00/x80/xD2/xC0/x03/x5F/xD6");
PATCH_LIB("libTBlueData.so", "0xEE961F", "00/x00/x80/xD2/xC0/x03/x5F/xD6");
PATCH_LIB("libTBlueData.so", "0x082EF2", "00/x00/x80/xD2/xC0/x03/x5F/xD6");
PATCH_LIB("libTBlueData.so", "0x8801EC", "00/x00/x80/xD2/xC0/x03/x5F/xD6");
PATCH_LIB("libRoosterNN.so", "0x4F537D", "00/x00/x80/xD2/xC0/x03/x5F/xD6");
PATCH_LIB("libRoosterNN.so", "0xFAF8F0", "00/x00/x80/xD2/xC0/x03/x5F/xD6");
PATCH_LIB("libRoosterNN.so", "0x339324", "00/x00/x80/xD2/xC0/x03/x5F/xD6");
PATCH_LIB("libRoosterNN.so", "0x33D6B4", "00/x00/x80/xD2/xC0/x03/x5F/xD6");
PATCH_LIB("libRoosterNN.so", "0xA7E03B", "00/x00/x80/xD2/xC0/x03/x5F/xD6");
PATCH_LIB("libRoosterNN.so", "0x2357DD", "00/x00/x80/xD2/xC0/x03/x5F/xD6");
PATCH_LIB("libRoosterNN.so", "0x27B4F8", "00/x00/x80/xD2/xC0/x03/x5F/xD6");
PATCH_LIB("libRoosterNN.so", "0xCF6E3C", "00/x00/x80/xD2/xC0/x03/x5F/xD6");
PATCH_LIB("libRoosterNN.so", "0x508AE7", "00/x00/x80/xD2/xC0/x03/x5F/xD6");
PATCH_LIB("libRoosterNN.so", "0x7053F5", "00/x00/x80/xD2/xC0/x03/x5F/xD6");
PATCH_LIB("libRoosterNN.so", "0x5645B6", "00/x00/x80/xD2/xC0/x03/x5F/xD6");
PATCH_LIB("libRoosterNN.so", "0xE29F81", "00/x00/x80/xD2/xC0/x03/x5F/xD6");
PATCH_LIB("libRoosterNN.so", "0x5F1979", "00/x00/x80/xD2/xC0/x03/x5F/xD6");
PATCH_LIB("libRoosterNN.so", "0xE8E36D", "00/x00/x80/xD2/xC0/x03/x5F/xD6");
PATCH_LIB("libRoosterNN.so", "0xC75F65", "00/x00/x80/xD2/xC0/x03/x5F/xD6");
PATCH_LIB("libRoosterNN.so", "0xA4508B", "00/x00/x80/xD2/xC0/x03/x5F/xD6");
PATCH_LIB("libRoosterNN.so", "0x7D93E7", "00/x00/x80/xD2/xC0/x03/x5F/xD6");
PATCH_LIB("libRoosterNN.so", "0x610D0E", "00/x00/x80/xD2/xC0/x03/x5F/xD6");
PATCH_LIB("libRoosterNN.so", "0x52B7DD", "00/x00/x80/xD2/xC0/x03/x5F/xD6");
PATCH_LIB("libRoosterNN.so", "0xDC7741", "00/x00/x80/xD2/xC0/x03/x5F/xD6");
PATCH_LIB("libanogs.so", "0xB7AECE", "00/x00/x80/xD2/xC0/x03/x5F/xD6");
PATCH_LIB("libanogs.so", "0x2AF9C8", "00/x00/x80/xD2/xC0/x03/x5F/xD6");
PATCH_LIB("libanogs.so", "0x813CB5", "00/x00/x80/xD2/xC0/x03/x5F/xD6");
PATCH_LIB("libanogs.so", "0x6E27AC", "00/x00/x80/xD2/xC0/x03/x5F/xD6");
PATCH_LIB("libanogs.so", "0xBF6777", "00/x00/x80/xD2/xC0/x03/x5F/xD6");
PATCH_LIB("libanogs.so", "0x61DD95", "00/x00/x80/xD2/xC0/x03/x5F/xD6");
PATCH_LIB("libanogs.so", "0x443FC3", "00/x00/x80/xD2/xC0/x03/x5F/xD6");
PATCH_LIB("libanogs.so", "0xC064EC", "00/x00/x80/xD2/xC0/x03/x5F/xD6");
PATCH_LIB("libanogs.so", "0x76ABAC", "00/x00/x80/xD2/xC0/x03/x5F/xD6");
PATCH_LIB("libanogs.so", "0x4BBC3C", "00/x00/x80/xD2/xC0/x03/x5F/xD6");
PATCH_LIB("libanogs.so", "0xC1233A", "00/x00/x80/xD2/xC0/x03/x5F/xD6");
PATCH_LIB("libanogs.so", "0x28A867", "00/x00/x80/xD2/xC0/x03/x5F/xD6");
PATCH_LIB("libanogs.so", "0xE45316", "00/x00/x80/xD2/xC0/x03/x5F/xD6");
PATCH_LIB("libanogs.so", "0xBF9F83", "00/x00/x80/xD2/xC0/x03/x5F/xD6");
PATCH_LIB("libanogs.so", "0xE0FDF1", "00/x00/x80/xD2/xC0/x03/x5F/xD6");
PATCH_LIB("libanogs.so", "0x9DEB07", "00/x00/x80/xD2/xC0/x03/x5F/xD6");
PATCH_LIB("libanogs.so", "0xFE45EC", "00/x00/x80/xD2/xC0/x03/x5F/xD6");
PATCH_LIB("libanogs.so", "0x936C71", "00/x00/x80/xD2/xC0/x03/x5F/xD6");
PATCH_LIB("libanogs.so", "0xA895FF", "00/x00/x80/xD2/xC0/x03/x5F/xD6");
PATCH_LIB("libanogs.so", "0xF604C2", "00/x00/x80/xD2/xC0/x03/x5F/xD6");
#endif
return NULL;
}

__attribute__((constructor))
void lib_main() {

    pthread_t ptid;
	
pthread_create(&ptid, NULL, TaitoGamig , NULL);
}
