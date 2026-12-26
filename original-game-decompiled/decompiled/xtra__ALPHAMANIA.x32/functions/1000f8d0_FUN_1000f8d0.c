
/* ==== FUN_1000f8d0 @ 1000f8d0 ==== 
 * signature: undefined __stdcall FUN_1000f8d0(undefined4 * param_1, undefined4 * param_2, undefined4 * param_3, int param_4, ushort * param_5)
 * body: 1000f8d0-1000fb35
 */

/* WARNING: Removing unreachable block (ram,0x1000f951) */
/* WARNING: Removing unreachable block (ram,0x1000f959) */
/* WARNING: Removing unreachable block (ram,0x1000f961) */
/* WARNING: Removing unreachable block (ram,0x1000f969) */
/* WARNING: Removing unreachable block (ram,0x1000f96d) */
/* WARNING: Removing unreachable block (ram,0x1000f97e) */
/* WARNING: Removing unreachable block (ram,0x1000f986) */
/* WARNING: Removing unreachable block (ram,0x1000f9b2) */
/* WARNING: Removing unreachable block (ram,0x1000f9c4) */
/* WARNING: Removing unreachable block (ram,0x1000f9d5) */
/* WARNING: Removing unreachable block (ram,0x1000fa11) */
/* WARNING: Removing unreachable block (ram,0x1000fa03) */
/* WARNING: Removing unreachable block (ram,0x1000fa15) */
/* WARNING: Removing unreachable block (ram,0x1000f9bb) */
/* WARNING: Removing unreachable block (ram,0x1000fa91) */
/* WARNING: Removing unreachable block (ram,0x1000fabc) */
/* WARNING: Removing unreachable block (ram,0x1000facb) */
/* WARNING: Removing unreachable block (ram,0x1000fad2) */
/* WARNING: Removing unreachable block (ram,0x1000fac5) */
/* WARNING: Removing unreachable block (ram,0x1000fafb) */
/* WARNING: Removing unreachable block (ram,0x1000fa9e) */
/* WARNING: Removing unreachable block (ram,0x1000fab2) */
/* WARNING: Removing unreachable block (ram,0x1000fafe) */
/* WARNING: Removing unreachable block (ram,0x1000fb09) */
/* WARNING: Removing unreachable block (ram,0x1000faa5) */

void FUN_1000f8d0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,int param_4,
                 ushort *param_5)

{
  int unaff_EBX;
  int iStack_1c;
  undefined4 local_18 [3];
  undefined4 local_c;
  
  local_c = 0;
  local_18[0] = 0;
  FUN_10006440((int)(param_2 + 1));
  FUN_10006430((int)(param_2 + 1));
  local_18[0] = (**(code **)*param_3)(local_18);
  if ((iStack_1c == 0) && ((**(code **)*param_1)(&iStack_1c), unaff_EBX == 0)) {
    (**(code **)*param_2)(&stack0xffffffe0);
  }
  return;
}


