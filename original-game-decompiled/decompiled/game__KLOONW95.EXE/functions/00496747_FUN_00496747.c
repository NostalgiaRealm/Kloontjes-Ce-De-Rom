
/* ==== FUN_00496747 @ 00496747 ==== 
 * signature: undefined __stdcall FUN_00496747(byte * param_1, int param_2, undefined1 * param_3)
 * body: 00496747-00496834
 */

void FUN_00496747(byte *param_1,int param_2,undefined1 *param_3)

{
  HANDLE pvVar1;
  int iVar2;
  int local_33c [70];
  byte local_224;
  CHAR local_223 [263];
  byte local_11c [20];
  char local_108 [260];
  
  *param_3 = 0;
  param_3[1] = 0;
  if (0 < param_2) {
    FUN_004badce(local_33c,param_1,2,0x104);
    FUN_004b8a59(&DAT_005295f8,&local_224,0x104);
    FUN_004ba024(local_33c,(int)&local_224);
    FUN_004b9500(local_33c,&local_224,0x104);
    FUN_004b9f92(local_33c);
    pvVar1 = __findfirst(local_223,(DWORD *)local_11c);
    if (pvVar1 != (HANDLE)0xffffffff) {
      do {
        if (((local_11c[0] & 6) == 0) && (local_108[0] != '.')) {
          param_2 = param_2 + -1;
        }
        if (param_2 == 0) break;
        iVar2 = __findnext(pvVar1,(DWORD *)local_11c);
      } while (iVar2 != -1);
      FUN_0050ffa0(pvVar1);
      if (param_2 == 0) {
        FUN_004b8a59(local_108,param_3,0x104);
      }
    }
  }
  return;
}


