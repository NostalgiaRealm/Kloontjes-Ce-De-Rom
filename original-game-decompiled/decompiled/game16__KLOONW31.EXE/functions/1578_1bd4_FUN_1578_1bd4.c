
/* ==== FUN_1578_1bd4 @ 1578:1bd4 ==== 
 * signature: undefined2 __stdcall16far FUN_1578_1bd4(int param_1, int param_2, int * param_3, undefined4 * param_4, undefined2 param_5)
 * body: 1578:1bd4-1578:1d67
 */

undefined2 __stdcall16far
FUN_1578_1bd4(int param_1,int param_2,int *param_3,undefined4 *param_4,undefined2 param_5)

{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined4 local_10;
  undefined2 local_c;
  undefined4 local_8;
  
  local_c = 0xffff;
  uVar7 = (undefined2)((ulong)param_3 >> 0x10);
  piVar5 = (int *)param_3;
  piVar2 = (int *)*param_3;
  iVar3 = piVar5[1];
  local_10 = (int *)CONCAT22(iVar3,piVar2);
  local_8 = (undefined4 *)CONCAT22(param_5,param_4);
  iVar4 = FUN_11e8_0137();
  if (*(int *)((int)*local_8 + 0xe) == -0x4000) {
    uVar8 = (undefined2)((ulong)*local_8 >> 0x10);
    iVar6 = (int)*local_8;
    *(int *)(iVar6 + 0x40) = (int)piVar5;
    *(undefined2 *)(iVar6 + 0x42) = uVar7;
    if ((param_1 == 0) && (param_2 == 0)) {
      param_2 = piVar5[1];
      param_1 = *param_3 + iVar4 * 4 + *local_10;
    }
    uVar7 = (undefined2)((ulong)*local_8 >> 0x10);
    iVar6 = (int)*local_8;
    *(int *)(iVar6 + 0x44) = param_1;
    *(int *)(iVar6 + 0x46) = param_2;
    puVar1 = (uint *)((int)*local_8 + 0x32);
    *puVar1 = *puVar1 | 0x20;
    if ((iVar4 != 0) &&
       (((((char)piVar2[0x15] != -1 || ((char)piVar2[0x14] != -1)) ||
         (*(char *)((int)piVar2 + 0x29) != -1)) ||
        ((((char)piVar2[(iVar4 + -1) * 2 + 0x15] != '\0' ||
          ((char)piVar2[(iVar4 + -1) * 2 + 0x14] != '\0')) ||
         (*(char *)((int)piVar2 + (iVar4 + -1) * 4 + 0x29) != '\0')))))) {
      puVar1 = (uint *)((int)*local_8 + 0x32);
      *puVar1 = *puVar1 | 0x100;
    }
    local_c = 0;
  }
  return local_c;
}


