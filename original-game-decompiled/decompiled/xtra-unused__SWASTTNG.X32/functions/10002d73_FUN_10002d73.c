
/* ==== FUN_10002d73 @ 10002d73 ==== 
 * signature: undefined __stdcall FUN_10002d73(void)
 * body: 10002d73-10002e08
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10002d73(void)

{
  undefined4 *puVar1;
  byte *pbVar2;
  int local_c;
  int local_8;
  
  GetModuleFileNameA((HMODULE)0x0,&DAT_10005000,0x104);
  _DAT_10007150 = &DAT_10005000;
  pbVar2 = &DAT_10005000;
  if (*DAT_100054ec != 0) {
    pbVar2 = DAT_100054ec;
  }
  FUN_10002e2e(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_c);
  puVar1 = (undefined4 *)FUN_100039e3(local_8 * 4 + local_c);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_1000279c(8);
  }
  FUN_10002e2e(pbVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_c);
  _DAT_10007138 = puVar1;
  _DAT_10007134 = local_8 + -1;
  return;
}


