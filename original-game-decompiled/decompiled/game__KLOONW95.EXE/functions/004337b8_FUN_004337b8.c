
/* ==== FUN_004337b8 @ 004337b8 ==== 
 * signature: undefined __stdcall FUN_004337b8(undefined4 * param_1)
 * body: 004337b8-00433816
 */

void FUN_004337b8(undefined4 *param_1)

{
  uint *puVar1;
  uint local_34 [4];
  uint local_24;
  uint uStack_20;
  uint uStack_1c;
  uint uStack_18;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  puVar1 = (uint *)FUN_004eb524((int *)local_34,5);
  local_24 = *puVar1;
  uStack_20 = puVar1[1];
  uStack_1c = puVar1[2];
  uStack_18 = puVar1[3];
  local_14 = local_24;
  local_10 = uStack_20;
  local_c = uStack_1c;
  local_8 = uStack_18;
  puVar1 = FUN_004eb60c(local_34,&DAT_00535f20,&local_24);
  local_14 = *puVar1;
  local_10 = puVar1[1];
  local_c = puVar1[2];
  local_8 = puVar1[3];
  FUN_0043349c(param_1,local_14,local_10,local_c,local_8,1);
  return;
}


