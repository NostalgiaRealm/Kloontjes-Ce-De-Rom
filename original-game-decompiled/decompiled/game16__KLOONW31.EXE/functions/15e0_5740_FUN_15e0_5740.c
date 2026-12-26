
/* ==== FUN_15e0_5740 @ 15e0:5740 ==== 
 * signature: undefined __stdcall16far FUN_15e0_5740(undefined2 * param_1, int param_2)
 * body: 15e0:5740-15e0:57c5
 */

void __stdcall16far FUN_15e0_5740(undefined2 *param_1,int param_2)

{
  undefined2 uVar1;
  long *plVar2;
  
  plVar2 = FUN_1178_0ccc(1,*(long *)((int)DAT_1628_2592 + 8),0x56574c42,
                         (undefined2 *)CONCAT22(param_2,param_1));
  uVar1 = FUN_15d0_1106((int)param_1,param_2);
  *(undefined2 *)0x4656 = uVar1;
  if (plVar2 != (long *)0x0) {
    FUN_11d8_0288((int *)((int)DAT_1628_2592 + 0x2e),DAT_1628_2592._2_2_,
                  (undefined4 *)
                  CONCAT22(DAT_1628_2592._2_2_,(undefined4 *)((int)DAT_1628_2592 + 0x34)),
                  (undefined4 *)
                  CONCAT22(DAT_1628_2592._2_2_,(undefined4 *)((int)DAT_1628_2592 + 0x30)),
                  (long *)plVar2,(int)((ulong)plVar2 >> 0x10));
    FUN_1058_0774(plVar2);
  }
  *(undefined2 *)0x4656 = 0;
  return;
}


