
/* ==== FUN_15d8_2c3a @ 15d8:2c3a ==== 
 * signature: undefined __stdcall16far FUN_15d8_2c3a(ulong param_1, undefined4 * param_2, undefined2 param_3)
 * body: 15d8:2c3a-15d8:2d34;15d8:2d36-15d8:2d7b
 */

void __stdcall16far FUN_15d8_2c3a(ulong param_1,undefined4 *param_2,undefined2 param_3)

{
  char cVar1;
  char cVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  long lVar5;
  undefined1 uStack_3;
  
  lVar5 = FUN_13c0_09da(param_2,param_3);
  cVar1 = *(char *)((int)*param_2 + 0x50);
  if ((long)param_1 < 0) {
    param_1 = CONCAT22(-(param_1._2_2_ + (uint)((int)param_1 != 0)),-(int)param_1);
    cVar2 = FUN_13c0_0760();
    if (cVar2 != '\0') {
      *(undefined1 *)((int)*param_2 + 0x50) = 1;
    }
  }
  else {
    *(undefined1 *)((int)*param_2 + 0x50) = 0;
  }
  uVar3 = FUN_13c0_0b7e(param_2,param_3);
  uVar4 = FUN_13c0_0b48();
  if ((char)uVar4 == '\0') {
    uStack_3 = DAT_1628_2596;
  }
  else if ((((char)uVar3 == '\0') && (lVar5 != 0)) && (*(char *)((int)*param_2 + 0x50) == cVar1)) {
    uStack_3 = '\0';
  }
  else {
    uStack_3 = '\x01';
  }
  lVar5 = (long)param_1._2_2_ * 1000 + (long)(int)((param_1 & 0xffff) * 1000 >> 0x10);
  FUN_13c0_0a36(lVar5,param_2,param_3);
  if (lVar5 == 0) {
    FUN_13c0_1de0(param_2,param_3);
  }
  else {
    if ((char)uVar3 != '\0') {
      if ((*(long *)((int)*param_2 + 0x1e) == 0) && (*(char *)((int)*param_2 + 0x50) != '\0')) {
        FUN_13c0_07e0(param_2,param_3);
      }
      else if ((*(long *)((int)*param_2 + 0x1a) == 0) && (*(char *)((int)*param_2 + 0x50) == '\0'))
      {
        FUN_13c0_07c0(param_2,param_3);
      }
    }
    if (uStack_3 != '\0') {
      FUN_13c0_1d8c(param_2,param_3);
      return;
    }
  }
  return;
}


