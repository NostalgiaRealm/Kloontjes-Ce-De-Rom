
/* ==== FUN_15f8_9e3c @ 15f8:9e3c ==== 
 * signature: char __stdcall16far FUN_15f8_9e3c(undefined4 * param_1, undefined2 param_2)
 * body: 15f8:9e3c-15f8:9e80;15f8:9e82-15f8:9ee5
 */

char __stdcall16far FUN_15f8_9e3c(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int extraout_DX;
  undefined2 unaff_SS;
  undefined4 *puVar4;
  undefined4 local_a;
  int local_4;
  
  if (*(int *)((int)param_1 + 2) == 0) {
    puVar4 = FUN_15c8_0282(0,32000,*param_1,(undefined4 *)CONCAT22(unaff_SS,&local_a));
    iVar2 = *(int *)((int)(undefined4 *)puVar4 + 2);
    *param_1 = *puVar4;
    if (iVar2 == 0) {
      return '\0';
    }
  }
  FUN_15c8_041c((int)*param_1,(int)((ulong)*param_1 >> 0x10));
  if ((*(int *)0x4656 == 0) &&
     (iVar2 = extraout_DX, iVar1 = FUN_1010_01b6(*param_1), iVar2 != 0 || iVar1 != 0)) {
    local_4 = iVar2;
    iVar2 = FUN_1040_058e(0,*param_1);
    if (iVar2 == 0) {
      FUN_1170_00b4(0xf,*param_1);
    }
    uVar3 = FUN_15c0_fd3c((int)*param_1,(uint)((ulong)*param_1 >> 0x10));
    return '\x01' - ((char)uVar3 == '\0');
  }
  return '\0';
}


