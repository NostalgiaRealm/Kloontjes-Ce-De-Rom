
/* ==== FUN_15e8_3a4a @ 15e8:3a4a ==== 
 * signature: undefined2 __stdcall16far FUN_15e8_3a4a(undefined4 * param_1, undefined4 * param_2, undefined2 * param_3, undefined2 * param_4)
 * body: 15e8:3a4a-15e8:3ba1
 */

undefined2 __stdcall16far
FUN_15e8_3a4a(undefined4 *param_1,undefined4 *param_2,undefined2 *param_3,undefined2 *param_4)

{
  undefined2 *puVar1;
  int *piVar2;
  int iVar3;
  undefined2 *puVar4;
  int *piVar5;
  undefined2 unaff_SS;
  int local_26c [144];
  undefined2 local_14c [112];
  undefined2 local_6c [24];
  undefined2 local_3c [8];
  undefined1 local_2c [28];
  undefined2 local_10;
  uint *local_e;
  undefined2 local_c;
  uint *local_a;
  undefined4 local_8;
  
  do {
    iVar3 = DAT_1628_0542 + 1;
  } while (1 < iVar3);
  DAT_1628_0542 = iVar3;
  if (DAT_1628_0544 == 0) {
    local_10 = 0x3a2a;
    local_e = (uint *)&UINT_1628_15e8;
    local_c = 0x3a46;
    local_a = (uint *)&UINT_1628_15e8;
    local_8 = 0;
    piVar5 = local_26c;
    for (iVar3 = 0x48; iVar3 != 0; iVar3 = iVar3 + -1) {
      piVar2 = piVar5;
      piVar5 = piVar5 + 2;
      piVar2[0] = 8;
      piVar2[1] = 8;
    }
    puVar4 = local_14c;
    for (iVar3 = 0x70; iVar3 != 0; iVar3 = iVar3 + -1) {
      puVar1 = puVar4;
      puVar4 = puVar4 + 1;
      *puVar1 = 9;
    }
    puVar4 = local_6c;
    for (iVar3 = 0x18; iVar3 != 0; iVar3 = iVar3 + -1) {
      puVar1 = puVar4;
      puVar4 = puVar4 + 1;
      *puVar1 = 7;
    }
    puVar4 = local_3c;
    for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
      puVar1 = puVar4;
      puVar4 = puVar4 + 1;
      *puVar1 = 8;
    }
    DAT_1628_2696 = 7;
    FUN_15e8_33a8((undefined1 *)CONCAT22(unaff_SS,local_2c),&DAT_1628_2696,(int *)&DAT_1628_269a,
                  0x906,(uint *)&UINT_1628_1620,0x8c8,(uint *)&UINT_1628_1620,0x101,0x120,
                  (int *)CONCAT22(unaff_SS,local_26c));
    piVar5 = local_26c;
    for (iVar3 = 0xf; iVar3 != 0; iVar3 = iVar3 + -1) {
      piVar2 = piVar5;
      piVar5 = piVar5 + 2;
      piVar2[0] = 5;
      piVar2[1] = 5;
    }
    DAT_1628_2698 = 5;
    FUN_15e8_33a8((undefined1 *)CONCAT22(unaff_SS,local_2c),&DAT_1628_2698,(int *)&DAT_1628_269e,
                  0x980,(uint *)&UINT_1628_1620,0x944,(uint *)&UINT_1628_1620,0,0x1e,
                  (int *)CONCAT22(unaff_SS,local_26c));
    DAT_1628_0544 = 1;
  }
  DAT_1628_0542 = DAT_1628_0542 + -1;
  *param_4 = DAT_1628_2696;
  *param_3 = DAT_1628_2698;
  *param_2 = DAT_1628_269a;
  *param_1 = DAT_1628_269e;
  return 0;
}


