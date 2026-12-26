
/* ==== FUN_15d8_4ba8 @ 15d8:4ba8 ==== 
 * signature: undefined __stdcall16far FUN_15d8_4ba8(undefined2 param_1, undefined2 param_2, undefined4 * param_3, undefined2 param_4)
 * body: 15d8:4ba8-15d8:4c1e
 */

void __stdcall16far
FUN_15d8_4ba8(undefined2 param_1,undefined2 param_2,undefined4 *param_3,undefined2 param_4)

{
  undefined2 uVar1;
  undefined2 in_DX;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  long local_e;
  long local_a [2];
  
  if (*(char *)((int)*param_3 + 7) == '\0') {
    if (*(long *)((int)*param_3 + 0x22) == 0) {
      uVar1 = FUN_1008_6eca();
      uVar3 = (undefined2)((ulong)*param_3 >> 0x10);
      iVar2 = (int)*param_3;
      *(undefined2 *)(iVar2 + 0x22) = uVar1;
      *(undefined2 *)(iVar2 + 0x24) = in_DX;
    }
  }
  else {
    FUN_15d8_5200((long *)CONCAT22(unaff_SS,&local_e),local_a,unaff_SS,param_3,param_4);
  }
  return;
}


