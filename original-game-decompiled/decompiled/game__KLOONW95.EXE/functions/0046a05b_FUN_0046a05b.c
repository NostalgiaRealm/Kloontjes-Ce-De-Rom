
/* ==== FUN_0046a05b @ 0046a05b ==== 
 * signature: undefined4 __stdcall FUN_0046a05b(undefined4 * param_1, undefined4 * param_2, undefined4 * param_3, undefined4 * param_4)
 * body: 0046a05b-0046a1a5
 */

undefined4
FUN_0046a05b(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int local_4b4 [144];
  undefined4 local_274 [112];
  undefined4 local_b4 [24];
  undefined4 local_54 [8];
  undefined1 local_34 [32];
  code *local_14;
  code *local_10;
  undefined4 local_c;
  
  DAT_00528878 = DAT_00528878 + 1;
  do {
  } while (1 < DAT_00528878);
  if (DAT_0052887c == 0) {
    local_14 = FUN_0046a1a6;
    local_10 = FUN_0046a1c2;
    local_c = 0;
    piVar3 = local_4b4;
    for (iVar1 = 0x90; iVar1 != 0; iVar1 = iVar1 + -1) {
      *piVar3 = 8;
      piVar3 = piVar3 + 1;
    }
    puVar2 = local_274;
    for (iVar1 = 0x70; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = 9;
      puVar2 = puVar2 + 1;
    }
    puVar2 = local_b4;
    for (iVar1 = 0x18; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = 7;
      puVar2 = puVar2 + 1;
    }
    puVar2 = local_54;
    for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = 8;
      puVar2 = puVar2 + 1;
    }
    DAT_005340ec = 7;
    FUN_00469b4e(local_4b4,0x120,0x101,0x524738,0x5247b8,&DAT_005340e4,&DAT_005340ec,(int)local_34);
    piVar3 = local_4b4;
    for (iVar1 = 0x1e; iVar1 != 0; iVar1 = iVar1 + -1) {
      *piVar3 = 5;
      piVar3 = piVar3 + 1;
    }
    DAT_005340e8 = 5;
    FUN_00469b4e(local_4b4,0x1e,0,0x524838,0x5248b0,&DAT_005340e0,&DAT_005340e8,(int)local_34);
    DAT_0052887c = 1;
  }
  DAT_00528878 = DAT_00528878 + -1;
  *param_1 = DAT_005340ec;
  *param_2 = DAT_005340e8;
  *param_3 = DAT_005340e4;
  *param_4 = DAT_005340e0;
  return 0;
}


