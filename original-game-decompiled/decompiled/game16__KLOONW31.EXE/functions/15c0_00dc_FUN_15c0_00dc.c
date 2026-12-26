
/* ==== FUN_15c0_00dc @ 15c0:00dc ==== 
 * signature: char __stdcall16far FUN_15c0_00dc(char param_1, undefined4 param_2)
 * body: 15c0:00dc-15c0:0168
 */

char __stdcall16far FUN_15c0_00dc(char param_1,long param_2)

{
  undefined2 in_DX;
  int iVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined1 local_7;
  
  if (0 < (int)param_2) {
    uVar2 = (undefined2)((ulong)*(undefined4 *)*DAT_1628_2592 >> 0x10);
    iVar1 = (int)*(undefined4 *)*DAT_1628_2592;
    if ((((int)param_2 <= *(int *)(iVar1 + 8)) && (0xffff < param_2)) &&
       (param_2._2_2_ <=
        *(int *)((int)*DAT_1628_0bea + *(int *)((int)param_2 * 0x18 + iVar1 + 8) * 0x168 + 0xe))) {
      local_7 = '\x01';
      goto LAB_15c0_012a;
    }
  }
  local_7 = '\0';
LAB_15c0_012a:
  if (local_7 != '\0') {
    iVar1 = FUN_1010_0052(param_2);
    uVar3 = FUN_1050_00c4(1,param_2);
    if (((int)uVar3 == 0) || ((param_1 != '\0' && (*(int *)(iVar1 + 0x1c) < 0)))) {
      local_7 = '\0';
    }
  }
  return local_7;
}


