
/* ==== FUN_13c0_13a4 @ 13c0:13a4 ==== 
 * signature: undefined4 __stdcall16far FUN_13c0_13a4(undefined2 param_1, int param_2, undefined4 * param_3, undefined2 param_4)
 * body: 13c0:13a4-13c0:13be;13c0:13c0-13c0:13d7;13c0:13ea-13c0:1450;13c0:1452-13c0:1464;13c0:1466-13c0:1472;13c0:1474-13c0:1486;13c0:1488-13c0:14a3
 */

undefined4 __stdcall16far
FUN_13c0_13a4(undefined2 param_1,int param_2,undefined4 *param_3,undefined2 param_4)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  undefined4 local_6;
  
  if ((*(int *)((int)*param_3 + 0x3a) == 0) || (param_2 != 0)) {
switchD_13c0_13d3_caseD_6:
    iVar1 = 0;
  }
  else {
    switch(param_1) {
    case 0:
      uVar4 = FUN_13c0_0960();
      return uVar4;
    case 1:
      local_6 = FUN_13c0_09da(param_3,param_4);
      iVar1 = (int)((ulong)local_6 >> 0x10);
      if (*(char *)((int)*param_3 + 0x50) != '\0') {
        local_6 = CONCAT22(-(iVar1 + (uint)((int)local_6 != 0)),-(int)local_6);
      }
      iVar2 = FUN_15d0_c22c(1000,0x10000,local_6);
      return CONCAT22(iVar1,iVar2);
    case 2:
      uVar3 = (undefined2)((ulong)*param_3 >> 0x10);
      iVar1 = (int)*param_3;
      return CONCAT22(*(undefined2 *)(iVar1 + 0x1c),*(undefined2 *)(iVar1 + 0x1a));
    case 3:
      uVar3 = (undefined2)((ulong)*param_3 >> 0x10);
      iVar1 = (int)*param_3;
      return CONCAT22(*(undefined2 *)(iVar1 + 0x20),*(undefined2 *)(iVar1 + 0x1e));
    case 4:
      iVar1 = *(int *)((int)*param_3 + 0x4c);
      break;
    case 5:
      uVar3 = (undefined2)((ulong)*param_3 >> 0x10);
      iVar1 = (int)*param_3;
      return CONCAT22(*(undefined2 *)(iVar1 + 0x24),*(undefined2 *)(iVar1 + 0x22));
    default:
      goto switchD_13c0_13d3_caseD_6;
    case 8:
      if (*(char *)((int)*param_3 + 0x52) == '\0') {
        iVar1 = 1;
      }
      else {
        iVar1 = 2;
      }
      iVar2 = 0;
      goto LAB_13c0_149f;
    }
  }
  iVar2 = iVar1 >> 0xf;
LAB_13c0_149f:
  return CONCAT22(iVar2,iVar1);
}


