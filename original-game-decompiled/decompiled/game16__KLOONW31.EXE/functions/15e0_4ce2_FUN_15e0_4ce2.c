
/* ==== FUN_15e0_4ce2 @ 15e0:4ce2 ==== 
 * signature: uint __stdcall16far FUN_15e0_4ce2(byte * param_1, undefined2 param_2)
 * body: 15e0:4ce2-15e0:4d0d
 */

uint __stdcall16far FUN_15e0_4ce2(byte *param_1,undefined2 param_2)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    iVar1 = FUN_15e0_4c52(param_1,param_2,uVar2);
    if (iVar1 != 0) {
      return uVar2;
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 0x22);
  return 0;
}


