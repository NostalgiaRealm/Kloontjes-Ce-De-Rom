
/* ==== FUN_15c8_88d6 @ 15c8:88d6 ==== 
 * signature: undefined4 __stdcall16far FUN_15c8_88d6(undefined4 * param_1, undefined4 param_2)
 * body: 15c8:88d6-15c8:8916;15c8:8918-15c8:896a
 */

undefined4 __stdcall16far FUN_15c8_88d6(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 in_DX;
  undefined2 unaff_SS;
  undefined4 uVar3;
  long *local_10;
  uint local_c [2];
  undefined2 local_8;
  undefined2 local_4;
  
  local_10 = (long *)0x0;
  *param_1 = 0;
  iVar1 = FUN_1010_0052(param_2);
  local_8 = in_DX;
  uVar2 = FUN_1040_09ec((uint *)CONCAT22(unaff_SS,local_c),param_2);
  if ((char)uVar2 == '\0') {
    uVar2 = 2;
    local_4 = 0x8004;
  }
  else {
    uVar3 = FUN_15c8_87d8((undefined2 *)CONCAT22(unaff_SS,&local_10),iVar1,local_8,param_2);
    local_4 = (undefined2)((ulong)uVar3 >> 0x10);
    uVar2 = (undefined2)uVar3;
    FUN_1040_0814(local_c[0],param_2);
    if (local_10 != (long *)0x0) {
      uVar3 = FUN_1610_a3f6(1,local_10);
      *(int *)param_1 = (int)uVar3;
      *(undefined2 *)((int)(undefined4 *)param_1 + 2) = (int)((ulong)uVar3 >> 0x10);
      FUN_1080_0d48((long *)local_10,(int)((ulong)local_10 >> 0x10));
    }
  }
  return CONCAT22(local_4,uVar2);
}


