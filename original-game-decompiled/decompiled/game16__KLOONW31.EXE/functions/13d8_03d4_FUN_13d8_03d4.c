
/* ==== FUN_13d8_03d4 @ 13d8:03d4 ==== 
 * signature: undefined2 __stdcall16far FUN_13d8_03d4(undefined4 param_1)
 * body: 13d8:03d4-13d8:043e;13d8:0440-13d8:0478
 */

undefined2 __stdcall16far FUN_13d8_03d4(undefined4 param_1)

{
  undefined2 uVar1;
  long *plVar2;
  undefined2 unaff_SS;
  uint *local_e;
  ulong local_a;
  undefined2 local_4;
  
  uVar1 = FUN_1070_038e(0);
  local_4._1_1_ = (undefined1)uVar1;
  local_e = FUN_1078_039c(0);
  FUN_1070_038e(local_4._1_1_);
  plVar2 = (long *)0x11c;
  while( true ) {
    local_4 = (uint *)&UINT_1628_1620;
    if (*plVar2 == 0) break;
    local_a = FUN_15d0_acb4(*plVar2,&local_e,unaff_SS);
    if (((int)(local_a >> 0x10) != 0 && -1 < (long)local_a) ||
       ((-1 < (long)local_a && ((int)local_a != 0)))) {
      uVar1 = FUN_13d8_02e2(0,(undefined4 *)local_e,(int)plVar2[1],param_1);
      return uVar1;
    }
    if (local_a != 0xffffff9a) goto LAB_13d8_0466;
    local_a = 0xffffff9a;
    plVar2 = (long *)((int)plVar2 + 6);
  }
  local_a = 0;
LAB_13d8_0466:
  FUN_15d0_964e((long *)&local_e,unaff_SS);
  return (undefined2)local_a;
}


