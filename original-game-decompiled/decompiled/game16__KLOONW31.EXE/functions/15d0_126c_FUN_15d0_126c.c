
/* ==== FUN_15d0_126c @ 15d0:126c ==== 
 * signature: uint __stdcall16far FUN_15d0_126c(long * param_1, undefined2 * param_2, undefined4 param_3)
 * body: 15d0:126c-15d0:12ba;15d0:12bc-15d0:1302;15d0:1304-15d0:1322
 */

uint __stdcall16far FUN_15d0_126c(long *param_1,undefined2 *param_2,long param_3)

{
  int iVar1;
  uint uVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  if ((param_3 == 0) ||
     ((*(long *)((int)param_3 + 8) != 0x4647444d && (*(long *)((int)param_3 + 8) != 0x46474443)))) {
    uVar2 = FUN_15d0_13a8('\x01',param_1,param_2,param_3);
    if (uVar2 == 0x1f6) {
      uVar2 = 0;
    }
    else if (uVar2 == 0) {
      iVar1 = *(int *)((int)(long *)param_1 + 2);
      if ((iVar1 < 1) && ((iVar1 < 0 || ((int)*param_1 == 0)))) {
        uVar2 = 0xce;
      }
    }
  }
  else {
    if (*(long *)((int)param_3 + 0x52) == 0) {
      return 0xcb;
    }
    uVar2 = FUN_15c8_d2d4(param_1,CONCAT22(*(undefined2 *)((int)(long *)param_1 + 2),(int)*param_1),
                          param_2,(int)param_3,param_3._2_2_);
    *(long *)((int)param_3 + 0x4e) = *(long *)((int)param_3 + 0x4e) + *param_1;
  }
  return uVar2;
}


