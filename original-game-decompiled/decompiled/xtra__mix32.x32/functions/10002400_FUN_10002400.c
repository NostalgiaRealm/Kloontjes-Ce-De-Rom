
/* ==== FUN_10002400 @ 10002400 ==== 
 * signature: int __stdcall FUN_10002400(undefined4 * param_1)
 * body: 10002400-10002484
 */

int FUN_10002400(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 unaff_retaddr;
  undefined1 **ppuVar3;
  undefined1 *puStack_18;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  int *local_4;
  
  puStack_18 = (undefined1 *)&local_10;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  local_4 = (int *)0x0;
  iVar1 = (**(code **)*param_1)(param_1);
  if (((iVar1 != 0) ||
      (iVar1 = (*pcRam2253ddd6)(&DAT_1001b538,unaff_retaddr,0,&puStack_18), iVar1 != 0)) ||
     (iVar1 = (**(code **)(*local_4 + 0x2c))(local_4,&puStack_18), iVar2 = 0, iVar1 != 0)) {
    iVar2 = iVar1;
  }
  ppuVar3 = &puStack_18;
  (*pcRam2253ddd2)(&DAT_1001b538);
  (**(code **)(*ppuVar3 + 8))(ppuVar3);
  return iVar2;
}


