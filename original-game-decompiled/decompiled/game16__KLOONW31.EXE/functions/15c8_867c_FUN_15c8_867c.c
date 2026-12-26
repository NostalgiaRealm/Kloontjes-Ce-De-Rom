
/* ==== FUN_15c8_867c @ 15c8:867c ==== 
 * signature: undefined2 __stdcall16far FUN_15c8_867c(undefined4 param_1)
 * body: 15c8:867c-15c8:86b0;15c8:86b2-15c8:86db
 */

undefined2 __stdcall16far FUN_15c8_867c(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  int in_DX;
  undefined2 unaff_SS;
  uint local_e [2];
  int local_a;
  undefined2 local_6;
  undefined2 local_4;
  
  iVar1 = FUN_1010_01b6(param_1);
  if (in_DX != 0 || iVar1 != 0) {
    local_a = in_DX;
    uVar2 = FUN_1040_09ec((uint *)CONCAT22(unaff_SS,local_e),param_1);
    if ((char)uVar2 != '\0') {
      local_6 = *(undefined2 *)(iVar1 + 0x12);
      local_4 = *(undefined2 *)((int)*(undefined4 *)*(undefined2 *)(iVar1 + 0x10) + 0x5e);
    }
    FUN_1040_0814(local_e[0],param_1);
    return local_4;
  }
  return 0;
}


