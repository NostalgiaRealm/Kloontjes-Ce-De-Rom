
/* ==== FUN_10014c27 @ 10014c27 ==== 
 * signature: undefined __stdcall FUN_10014c27(void)
 * body: 10014c27-10014cbc
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10014c27(void)

{
  undefined4 *puVar1;
  byte *pbVar2;
  int local_c;
  int local_8;
  
  GetModuleFileNameA((HMODULE)0x0,&DAT_10019048,0x104);
  _DAT_1001d118 = &DAT_10019048;
  pbVar2 = &DAT_10019048;
  if (*DAT_1001a4a0 != 0) {
    pbVar2 = DAT_1001a4a0;
  }
  FUN_10014cbd(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_c);
  puVar1 = (undefined4 *)FUN_100122ac(local_8 * 4 + local_c);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_10012831(8);
  }
  FUN_10014cbd(pbVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_c);
  _DAT_1001d100 = puVar1;
  _DAT_1001d0fc = local_8 + -1;
  return;
}


