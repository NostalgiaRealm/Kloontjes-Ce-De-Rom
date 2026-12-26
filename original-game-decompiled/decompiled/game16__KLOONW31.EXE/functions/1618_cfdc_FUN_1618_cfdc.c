
/* ==== FUN_1618_cfdc @ 1618:cfdc ==== 
 * signature: undefined __cdecl16far FUN_1618_cfdc(int param_1, undefined2 param_2, undefined2 * param_3, undefined2 param_4)
 * body: 1618:cfdc-1618:d066
 */

void __cdecl16far
FUN_1618_cfdc(int param_1,undefined2 param_2,undefined2 *param_3,undefined2 param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  FUN_1618_cbb4(CONCAT22(param_2,param_1),(undefined2 *)CONCAT22(param_4,param_3));
  uVar2 = ((int)param_3 - *(int *)(param_1 + 0x18)) / 0xc;
  uVar1 = *(uint *)(param_1 + 0x16);
  *(int *)(param_1 + 0x16) = *(int *)(param_1 + 0x16) + -1;
  uVar3 = (uVar1 - uVar2) - 1;
  if ((((((((int)uVar1 >> 0xf) - ((int)uVar2 >> 0xf)) - (uint)(uVar1 < uVar2)) -
        (uint)(uVar1 - uVar2 == 0)) * 3 + (uint)CARRY2(uVar3,uVar3) + (uint)CARRY2(uVar3 * 2,uVar3))
       * 2 + (uint)CARRY2(uVar3 * 3,uVar3 * 3)) * 2 + (uint)CARRY2(uVar3 * 6,uVar3 * 6) != 0 ||
      uVar3 * 0xc != 0) {
    FUN_1008_0676((undefined2 *)CONCAT22(param_4,param_3),
                  (undefined2 *)CONCAT22(param_4,param_3 + 6),uVar3 * 0xc);
  }
  return;
}


