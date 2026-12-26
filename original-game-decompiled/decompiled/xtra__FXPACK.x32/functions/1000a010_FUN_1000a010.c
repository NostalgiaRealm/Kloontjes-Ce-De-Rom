
/* ==== FUN_1000a010 @ 1000a010 ==== 
 * signature: undefined __stdcall FUN_1000a010(int param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 1000a010-1000a1aa
 */

/* WARNING: Removing unreachable block (ram,0x1000a0ac) */
/* WARNING: Removing unreachable block (ram,0x1000a0b4) */
/* WARNING: Removing unreachable block (ram,0x1000a0bf) */
/* WARNING: Removing unreachable block (ram,0x1000a0c7) */
/* WARNING: Removing unreachable block (ram,0x1000a0d8) */
/* WARNING: Removing unreachable block (ram,0x1000a10a) */
/* WARNING: Removing unreachable block (ram,0x1000a10f) */
/* WARNING: Removing unreachable block (ram,0x1000a113) */
/* WARNING: Removing unreachable block (ram,0x1000a115) */
/* WARNING: Removing unreachable block (ram,0x1000a129) */
/* WARNING: Removing unreachable block (ram,0x1000a12e) */
/* WARNING: Removing unreachable block (ram,0x1000a132) */
/* WARNING: Removing unreachable block (ram,0x1000a134) */
/* WARNING: Removing unreachable block (ram,0x1000a148) */
/* WARNING: Removing unreachable block (ram,0x1000a14d) */
/* WARNING: Removing unreachable block (ram,0x1000a151) */
/* WARNING: Removing unreachable block (ram,0x1000a153) */
/* WARNING: Removing unreachable block (ram,0x1000a16b) */
/* WARNING: Removing unreachable block (ram,0x1000a186) */
/* WARNING: Type propagation algorithm not settling */

void FUN_1000a010(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int unaff_EBX;
  int aiStack_14 [3];
  undefined4 local_8;
  
  aiStack_14[1] = 0;
  aiStack_14[2] = FUN_1002e400((int)(param_2 + 1));
  local_8 = FUN_1002e3f0((int)(param_2 + 1));
  (**(code **)*param_3)(aiStack_14 + 1);
  if ((aiStack_14[0] == 0) && ((**(code **)*param_2)(aiStack_14), unaff_EBX == 0)) {
    (**(code **)*param_2)(&stack0xffffffe8);
  }
  return;
}


