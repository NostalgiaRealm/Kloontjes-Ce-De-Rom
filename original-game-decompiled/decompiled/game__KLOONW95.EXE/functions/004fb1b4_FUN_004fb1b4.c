
/* ==== FUN_004fb1b4 @ 004fb1b4 ==== 
 * signature: undefined __stdcall FUN_004fb1b4(void)
 * body: 004fb1b4-004fb22e
 */

void FUN_004fb1b4(void)

{
  int iVar1;
  DWORD DVar2;
  ushort local_c;
  ushort local_a;
  ushort local_8;
  ushort local_6;
  
  *(undefined4 *)(*DAT_005360ac + 0x2e) = DAT_0052b168;
  *(undefined4 *)(*DAT_005360ac + 0x32) = DAT_0052b16c;
  *(undefined4 *)(*DAT_005360ac + 0x36) = DAT_0052b170;
  *(undefined4 *)(*DAT_005360ac + 0x3a) = DAT_0052b174;
  FUN_004fb3a3((undefined4 *)&local_c);
  iVar1 = *DAT_005360ac;
  DVar2 = GetCurrentProcessId();
  *(int *)(iVar1 + 0x3a) =
       *(int *)(iVar1 + 0x3a) + DVar2 + (ushort)(local_6 ^ local_8 ^ local_a ^ local_c);
  return;
}


