
/* ==== FUN_1440_0478 @ 1440:0478 ==== 
 * signature: ulong __stdcall16far FUN_1440_0478(uint param_1, int param_2, undefined4 * param_3, undefined2 param_4)
 * body: 1440:0478-1440:049a;1440:049c-1440:04b6;1440:04d0-1440:04ea;1440:04ec-1440:0560;1440:0562-1440:0574;1440:0576-1440:0596;1440:0598-1440:05a9
 */

ulong __stdcall16far FUN_1440_0478(uint param_1,int param_2,undefined4 *param_3,undefined2 param_4)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  undefined2 uStack_4;
  
  uVar4 = *(ulong *)((int)*param_3 + 0x36);
  if ((uVar4 == 0) || (iVar3 = (param_2 + 1) - (uint)(param_1 < 0xfffd), iVar3 != 0))
  goto switchD_1440_04b2_caseD_ffff;
  uStack_4 = (undefined2)(uVar4 >> 0x10);
  switch(param_1) {
  case 0:
    uVar1 = FUN_1008_7032();
    goto LAB_1440_0503;
  case 1:
    if (*(long *)((int)*param_3 + 0x3a) != 0) {
      FUN_1008_7224();
      return 0;
    }
  default:
switchD_1440_04b2_caseD_ffff:
    iVar2 = 0;
LAB_1440_0497:
    iVar3 = iVar2 >> 0xf;
    break;
  case 2:
    uVar4 = FUN_15d8_4b5a((int)uVar4,uStack_4,param_3,param_4);
    return uVar4;
  case 3:
    uVar4 = FUN_15d8_4c20((int)uVar4,uStack_4,(undefined4 *)CONCAT22(param_4,param_3));
    return uVar4;
  case 4:
    iVar2 = FUN_15d8_5194(param_3,param_4);
    goto LAB_1440_0497;
  case 5:
    uVar1 = FUN_1008_6eca();
LAB_1440_0503:
    uVar4 = FUN_15d8_4b02(CONCAT22(iVar3,uVar1));
    return uVar4;
  case 6:
    return uVar4;
  case 8:
    iVar2 = FUN_1008_7082();
    break;
  case 0xfffd:
    iVar2 = FUN_15d8_47fa();
    break;
  case 0xfffe:
    uVar4 = FUN_15d8_47e4((undefined4 *)CONCAT22(param_4,param_3));
    return uVar4;
  }
  return CONCAT22(iVar3,iVar2);
}


