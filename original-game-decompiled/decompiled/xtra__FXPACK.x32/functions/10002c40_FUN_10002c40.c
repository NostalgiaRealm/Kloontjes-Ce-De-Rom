
/* ==== FUN_10002c40 @ 10002c40 ==== 
 * signature: undefined __stdcall FUN_10002c40(undefined4 * param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 10002c40-1000307e
 */

/* WARNING: Removing unreachable block (ram,0x10002cca) */
/* WARNING: Removing unreachable block (ram,0x10002cd4) */
/* WARNING: Removing unreachable block (ram,0x10002cdc) */
/* WARNING: Removing unreachable block (ram,0x10002d3b) */
/* WARNING: Removing unreachable block (ram,0x10002d40) */
/* WARNING: Removing unreachable block (ram,0x10002d95) */
/* WARNING: Removing unreachable block (ram,0x10002da0) */
/* WARNING: Removing unreachable block (ram,0x10002da8) */
/* WARNING: Removing unreachable block (ram,0x10002db5) */
/* WARNING: Removing unreachable block (ram,0x10002db7) */
/* WARNING: Removing unreachable block (ram,0x10002ddd) */
/* WARNING: Removing unreachable block (ram,0x10002de8) */
/* WARNING: Removing unreachable block (ram,0x10002df0) */
/* WARNING: Removing unreachable block (ram,0x10002e05) */
/* WARNING: Removing unreachable block (ram,0x10002e14) */
/* WARNING: Removing unreachable block (ram,0x10002e1a) */
/* WARNING: Removing unreachable block (ram,0x10002e29) */
/* WARNING: Removing unreachable block (ram,0x10002ea6) */
/* WARNING: Removing unreachable block (ram,0x10002eae) */
/* WARNING: Removing unreachable block (ram,0x10002eaa) */
/* WARNING: Removing unreachable block (ram,0x10002ea2) */
/* WARNING: Removing unreachable block (ram,0x10002eb2) */
/* WARNING: Removing unreachable block (ram,0x10002edd) */
/* WARNING: Removing unreachable block (ram,0x10002ee8) */
/* WARNING: Removing unreachable block (ram,0x10002ee1) */
/* WARNING: Removing unreachable block (ram,0x10002ed6) */
/* WARNING: Removing unreachable block (ram,0x10002ef2) */
/* WARNING: Removing unreachable block (ram,0x10002f0f) */
/* WARNING: Removing unreachable block (ram,0x10002f1a) */
/* WARNING: Removing unreachable block (ram,0x10002f13) */
/* WARNING: Removing unreachable block (ram,0x10002f08) */
/* WARNING: Removing unreachable block (ram,0x10002f24) */
/* WARNING: Removing unreachable block (ram,0x10002f4d) */
/* WARNING: Removing unreachable block (ram,0x10002f7b) */
/* WARNING: Removing unreachable block (ram,0x10002f7d) */
/* WARNING: Removing unreachable block (ram,0x10002fa9) */
/* WARNING: Removing unreachable block (ram,0x10002fc3) */
/* WARNING: Removing unreachable block (ram,0x10002fd2) */
/* WARNING: Removing unreachable block (ram,0x10002fdc) */
/* WARNING: Removing unreachable block (ram,0x1000300a) */
/* WARNING: Removing unreachable block (ram,0x1000300c) */
/* WARNING: Removing unreachable block (ram,0x1000304d) */
/* WARNING: Removing unreachable block (ram,0x1000305c) */
/* WARNING: Removing unreachable block (ram,0x1000306b) */

void FUN_10002c40(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int unaff_EBX;
  int iStack_40;
  undefined4 local_3c [5];
  undefined4 local_28;
  undefined4 local_1c;
  
  local_3c[0] = 0;
  local_28 = FUN_1002e400((int)(param_2 + 1));
  local_1c = FUN_1002e3f0((int)(param_2 + 1));
  local_3c[0] = (**(code **)*param_3)(local_3c);
  if ((iStack_40 == 0) && (local_3c[0] = (**(code **)*param_1)(&iStack_40), unaff_EBX == 0)) {
    (**(code **)*param_2)(&stack0xffffffbc);
  }
  return;
}


