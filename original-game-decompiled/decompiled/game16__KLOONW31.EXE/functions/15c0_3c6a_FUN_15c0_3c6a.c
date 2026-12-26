
/* ==== FUN_15c0_3c6a @ 15c0:3c6a ==== 
 * signature: undefined __stdcall16far FUN_15c0_3c6a(char param_1, undefined4 * param_2, undefined2 param_3)
 * body: 15c0:3c6a-15c0:3ca0;15c0:3ca2-15c0:3cd8
 */

void __stdcall16far FUN_15c0_3c6a(char param_1,undefined4 *param_2,undefined2 param_3)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 unaff_SS;
  uint uVar3;
  undefined1 local_2c [42];
  
  if (*(char *)((int)*param_2 + 0x47) == '\0') {
    return;
  }
  uVar1 = FUN_15c0_39ea((undefined4 *)CONCAT22(param_3,param_2),
                        (undefined1 *)CONCAT22(unaff_SS,local_2c));
  if ((char)uVar1 == '\0') {
    return;
  }
  if (param_1 == '\0') {
    iVar2 = FUN_1280_0288(param_2,param_3);
    if ((char)iVar2 == '\0') goto LAB_15c0_3cc6;
    uVar3 = 0x13;
  }
  else {
    uVar3 = 0x12;
  }
  FUN_1070_0322(*(undefined4 *)0x4660,(ulong)uVar3,0x34);
LAB_15c0_3cc6:
  FUN_15c0_3aee((undefined1 *)CONCAT22(unaff_SS,local_2c),(undefined4 *)CONCAT22(param_3,param_2));
  return;
}


