
/* ==== FUN_100068b0 @ 100068b0 ==== 
 * signature: undefined __stdcall FUN_100068b0(undefined4 * param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 100068b0-10006cd9
 */

/* WARNING: Removing unreachable block (ram,0x10006944) */
/* WARNING: Removing unreachable block (ram,0x1000694c) */
/* WARNING: Removing unreachable block (ram,0x100069ab) */
/* WARNING: Removing unreachable block (ram,0x100069b0) */
/* WARNING: Removing unreachable block (ram,0x10006a05) */
/* WARNING: Removing unreachable block (ram,0x10006a10) */
/* WARNING: Removing unreachable block (ram,0x10006a18) */
/* WARNING: Removing unreachable block (ram,0x10006a25) */
/* WARNING: Removing unreachable block (ram,0x10006a27) */
/* WARNING: Removing unreachable block (ram,0x10006a4d) */
/* WARNING: Removing unreachable block (ram,0x10006a58) */
/* WARNING: Removing unreachable block (ram,0x10006a60) */
/* WARNING: Removing unreachable block (ram,0x10006a75) */
/* WARNING: Removing unreachable block (ram,0x10006a84) */
/* WARNING: Removing unreachable block (ram,0x10006a8a) */
/* WARNING: Removing unreachable block (ram,0x10006a99) */
/* WARNING: Removing unreachable block (ram,0x10006b12) */
/* WARNING: Removing unreachable block (ram,0x10006b1d) */
/* WARNING: Removing unreachable block (ram,0x10006b16) */
/* WARNING: Removing unreachable block (ram,0x10006b0b) */
/* WARNING: Removing unreachable block (ram,0x10006b23) */
/* WARNING: Removing unreachable block (ram,0x10006b3f) */
/* WARNING: Removing unreachable block (ram,0x10006b4a) */
/* WARNING: Removing unreachable block (ram,0x10006b43) */
/* WARNING: Removing unreachable block (ram,0x10006b38) */
/* WARNING: Removing unreachable block (ram,0x10006b54) */
/* WARNING: Removing unreachable block (ram,0x10006b6e) */
/* WARNING: Removing unreachable block (ram,0x10006b79) */
/* WARNING: Removing unreachable block (ram,0x10006b72) */
/* WARNING: Removing unreachable block (ram,0x10006b67) */
/* WARNING: Removing unreachable block (ram,0x10006b7f) */
/* WARNING: Removing unreachable block (ram,0x10006ba8) */
/* WARNING: Removing unreachable block (ram,0x10006bd6) */
/* WARNING: Removing unreachable block (ram,0x10006bd8) */
/* WARNING: Removing unreachable block (ram,0x10006c04) */
/* WARNING: Removing unreachable block (ram,0x10006c1e) */
/* WARNING: Removing unreachable block (ram,0x10006c2d) */
/* WARNING: Removing unreachable block (ram,0x10006c37) */
/* WARNING: Removing unreachable block (ram,0x10006c65) */
/* WARNING: Removing unreachable block (ram,0x10006c67) */
/* WARNING: Removing unreachable block (ram,0x10006ca8) */
/* WARNING: Removing unreachable block (ram,0x10006cb7) */
/* WARNING: Removing unreachable block (ram,0x10006cc6) */
/* WARNING: Type propagation algorithm not settling */

void FUN_100068b0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int unaff_EBX;
  int aiStack_34 [4];
  undefined4 local_24;
  undefined4 local_18;
  
  aiStack_34[1] = 0;
  local_24 = FUN_1002e400((int)(param_2 + 1));
  local_18 = FUN_1002e3f0((int)(param_2 + 1));
  local_24 = (**(code **)*param_3)(aiStack_34 + 1);
  if ((aiStack_34[0] == 0) && (aiStack_34[0] = (**(code **)*param_1)(aiStack_34), unaff_EBX == 0)) {
    (**(code **)*param_2)(&stack0xffffffc8);
  }
  return;
}


