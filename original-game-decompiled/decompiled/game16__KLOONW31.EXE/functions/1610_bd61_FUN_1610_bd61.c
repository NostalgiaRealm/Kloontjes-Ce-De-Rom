
/* ==== FUN_1610_bd61 @ 1610:bd61 ==== 
 * signature: undefined4 __stdcall16far FUN_1610_bd61(uint param_1, int param_2, int * param_3, undefined2 param_4)
 * body: 1610:bd61-1610:be60
 */

/* WARNING: Removing unreachable block (ram,0x1610bde7) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __stdcall16far FUN_1610_bd61(uint param_1,int param_2,int *param_3,undefined2 param_4)

{
  undefined2 uVar1;
  undefined2 uVar2;
  ulong uVar3;
  long lVar4;
  int local_e;
  
  uVar3 = FUN_1618_1d4c(param_1,param_2,(int *)CONCAT22(param_4,param_3));
  local_e = 0;
  if (uVar3 == 0) {
    uVar1 = 0;
    uVar2 = 0;
  }
  else {
    if ((DAT_1628_11f6 == (ulong *)0x0) && (DAT_1628_11f8 == 0)) {
      _DAT_1628_11f6 = (ulong *)FUN_1618_1ab7(param_1,param_2,(int *)CONCAT22(param_4,param_3));
    }
    else {
      lVar4 = FUN_1068_03d0(_DAT_1628_11f6);
      if (lVar4 < (long)uVar3) {
        FUN_1078_02d4(1,uVar3,DAT_1628_11f6,(int)((ulong)_DAT_1628_11f6 >> 0x10));
        local_e = DAT_1628_11b2;
      }
      if (local_e == 0) {
        FUN_1618_1824((uint)uVar3,(int)(uVar3 >> 0x10),*(undefined2 **)_DAT_1628_11f6,
                      *(undefined2 *)((int)(ulong *)_DAT_1628_11f6 + 2),param_1,param_2,
                      (int *)CONCAT22(param_4,param_3));
      }
    }
    if (local_e == 0) {
      uVar1 = (undefined2)*_DAT_1628_11f6;
      uVar2 = *(undefined2 *)((int)(ulong *)_DAT_1628_11f6 + 2);
    }
    else {
      uVar1 = 0;
      uVar2 = 0;
    }
  }
  return CONCAT22(uVar2,uVar1);
}


