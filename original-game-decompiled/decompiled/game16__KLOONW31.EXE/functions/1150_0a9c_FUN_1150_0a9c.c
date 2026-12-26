
/* ==== FUN_1150_0a9c @ 1150:0a9c ==== 
 * signature: uint __stdcall16far FUN_1150_0a9c(undefined4 * param_1, undefined2 param_2)
 * body: 1150:0a9c-1150:0add
 */

uint __stdcall16far FUN_1150_0a9c(undefined4 *param_1,undefined2 param_2)

{
  undefined4 uVar1;
  uint in_AX;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar2 = (int)*param_1;
  if (0 < *(int *)(iVar2 + 0x3c)) {
    uVar1 = *(undefined4 *)*(undefined4 *)(iVar2 + 0x3e);
    return CONCAT11((char)((ulong)*(undefined4 *)(iVar2 + 0x3e) >> 0x18),
                    *(undefined1 *)((int)uVar1 + *(int *)(iVar2 + 0x3c) + -1));
  }
  return in_AX & 0xff00;
}


