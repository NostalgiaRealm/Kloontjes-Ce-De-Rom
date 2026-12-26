
/* ==== FUN_0043ce9a @ 0043ce9a ==== 
 * signature: undefined4 __stdcall FUN_0043ce9a(int * param_1)
 * body: 0043ce9a-0043cf01
 */

undefined4 FUN_0043ce9a(int *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  if (*(short *)(DAT_00532760 + 0xb5c) == 0) {
    uVar3 = 1;
    uVar1 = FUN_0043ce52(param_1);
    uVar2 = FUN_00502f4f(uVar1,uVar3);
    *(undefined4 *)(DAT_00532760 + 0xb62) = uVar2;
    if (*(uint **)(DAT_00532760 + 0xb62) == (uint *)0x0) {
      return 0;
    }
    uVar1 = FUN_005038de(*(uint **)(DAT_00532760 + 0xb62));
    *(uint *)(DAT_00532760 + 0xb5e) = uVar1;
  }
  *(short *)(DAT_00532760 + 0xb5c) = *(short *)(DAT_00532760 + 0xb5c) + 1;
  return 1;
}


