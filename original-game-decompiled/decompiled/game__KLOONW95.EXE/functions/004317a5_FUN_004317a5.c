
/* ==== FUN_004317a5 @ 004317a5 ==== 
 * signature: undefined __stdcall FUN_004317a5(short * param_1)
 * body: 004317a5-004317ed
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004317a5(short *param_1)

{
  ushort uVar1;
  
  uVar1 = FUN_004dc388((ushort *)&DAT_00531806);
  if ((char)uVar1 == '\0') {
    FUN_004dedb6((short *)&DAT_00531806,param_1,(short *)&DAT_00531806);
  }
  else {
    _DAT_00531806 = *(undefined4 *)param_1;
    _DAT_0053180a = *(undefined4 *)(param_1 + 2);
  }
  FUN_004de7d0((short *)&DAT_00531806,(short *)&DAT_005317fa,(short *)&DAT_00531806);
  return;
}


