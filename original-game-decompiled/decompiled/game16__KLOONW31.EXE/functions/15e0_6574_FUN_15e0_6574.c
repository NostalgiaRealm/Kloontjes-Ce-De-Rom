
/* ==== FUN_15e0_6574 @ 15e0:6574 ==== 
 * signature: uint __stdcall16far FUN_15e0_6574(undefined2 * param_1, int param_2)
 * body: 15e0:6574-15e0:6680
 */

uint __stdcall16far FUN_15e0_6574(undefined2 *param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  int unaff_SS;
  ulong local_16;
  ulong local_12;
  long *local_e;
  long *local_a;
  undefined4 local_6;
  
  local_a = (long *)0x0;
  uVar2 = 0;
  if (param_2 != 0 || param_1 != (undefined2 *)0x0) {
    cVar1 = FUN_15d0_0d86((undefined2 *)CONCAT22(param_2,param_1));
    if (cVar1 != '\0') {
      FUN_15d0_1d84(&local_e,unaff_SS,(undefined2 *)CONCAT22(param_2,param_1));
      if (local_e == (long *)0x0) {
        local_a = FUN_15e0_56b0(0x400,param_1,param_2);
        *(undefined2 *)0x4656 = 0;
        if ((int)((ulong)local_a >> 0x10) != 0 || (long *)local_a != (long *)0x0) {
          FUN_15d0_1db0(local_a,5,(int)param_1,param_2);
        }
      }
      else {
        local_a = local_e;
      }
      if ((local_a != (long *)0x0) &&
         ((*(int *)*local_a < 0x54 ||
          ((0x53 < *(int *)*local_a && (*(int *)((int)*local_a + 0x50) == 0)))))) {
        local_6 = FUN_15d0_1dd0((undefined2 *)CONCAT22(param_2,param_1));
        uVar2 = FUN_1078_0578(&local_12,unaff_SS,local_6);
        if (uVar2 == 0) {
          uVar2 = FUN_1608_72c0(&local_16,unaff_SS,local_6);
          if ((uVar2 == 0) && (local_16 < local_12)) {
            uVar2 = 0x1f6;
          }
        }
      }
      if (uVar2 == 0) {
        FUN_1068_03a2(0,(long *)&local_a,unaff_SS);
        FUN_15d0_1db0(0,6,(int)param_1,param_2);
      }
    }
  }
  return uVar2;
}


