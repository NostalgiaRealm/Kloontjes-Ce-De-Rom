
/* ==== FUN_10017577 @ 10017577 ==== 
 * signature: undefined __stdcall FUN_10017577(void)
 * body: 10017577-1001760c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10017577(void)

{
  undefined4 *puVar1;
  byte *pbVar2;
  int local_c;
  int local_8;
  
  GetModuleFileNameA((HMODULE)0x0,&DAT_1001b050,0x104);
  _DAT_1001ef00 = &DAT_1001b050;
  pbVar2 = &DAT_1001b050;
  if (*DAT_1001c5b8 != 0) {
    pbVar2 = DAT_1001c5b8;
  }
  FUN_1001760d(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_c);
  puVar1 = (undefined4 *)FUN_10018407(local_8 * 4 + local_c);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_100154c7(8);
  }
  FUN_1001760d(pbVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_c);
  _DAT_1001eee8 = puVar1;
  _DAT_1001eee4 = local_8 + -1;
  return;
}


