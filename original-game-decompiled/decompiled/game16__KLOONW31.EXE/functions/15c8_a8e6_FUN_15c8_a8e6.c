
/* ==== FUN_15c8_a8e6 @ 15c8:a8e6 ==== 
 * signature: undefined __stdcall16far FUN_15c8_a8e6(undefined4 * param_1, undefined2 param_2)
 * body: 15c8:a8e6-15c8:a91a;15c8:a91c-15c8:a94a
 */

void __stdcall16far FUN_15c8_a8e6(undefined4 *param_1,undefined2 param_2)

{
  int *piVar1;
  byte bVar2;
  int *piVar3;
  undefined2 uVar4;
  
  piVar1 = (int *)*param_1;
  uVar4 = (undefined2)((ulong)piVar1 >> 0x10);
  piVar3 = (int *)piVar1;
  *(undefined4 *)((int)param_1 + 0x1a) = 0;
  if ((*(byte *)((int)piVar3 + 0xd) & 8) != 0) {
    if ((*(byte *)(piVar3 + 6) & 0x14) != 0) {
      return;
    }
    if (piVar3[1] == 0 && *piVar1 == 0) {
      bVar2 = 0;
    }
    else {
      bVar2 = *(byte *)((int)**(undefined4 **)piVar1 + 0xc) & 0xc;
    }
    if (bVar2 == 4) {
      return;
    }
  }
  *(undefined4 *)((int)param_1 + 0x1a) = 1;
  return;
}


