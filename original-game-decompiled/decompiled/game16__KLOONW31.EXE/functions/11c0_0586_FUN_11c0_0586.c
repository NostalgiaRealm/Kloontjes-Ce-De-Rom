
/* ==== FUN_11c0_0586 @ 11c0:0586 ==== 
 * signature: undefined __stdcall16far FUN_11c0_0586(char param_1, undefined4 param_2)
 * body: 11c0:0586-11c0:05bc;11c0:05be-11c0:05cc;11c0:05ce-11c0:05d6;11c0:05d8-11c0:05ea
 */

void __stdcall16far FUN_11c0_0586(char param_1,long param_2)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_2 >> 0x10);
  iVar2 = (int)param_2;
  if (param_2 != 0) {
    iVar1 = (int)param_1;
    if (iVar1 == 0) {
      *(undefined4 *)(iVar2 + 0x120) = 0xffffffff;
      return;
    }
    if (iVar1 == 1) {
      *(undefined4 *)(iVar2 + 0x120) = 0;
      return;
    }
    if (iVar1 == 2) {
      *(undefined2 *)(iVar2 + 0x120) = 2;
    }
    else {
      if (iVar1 + -2 < 1) {
        return;
      }
      if (SBORROW2(iVar1 + -2,1)) {
        return;
      }
      if (1 < iVar1 + -3) {
        return;
      }
      *(undefined2 *)(iVar2 + 0x120) = 1;
    }
    *(undefined2 *)(iVar2 + 0x122) = 0;
  }
  return;
}


