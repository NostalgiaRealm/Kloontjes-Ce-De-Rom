
/* ==== thunk_FUN_10010b20 @ 10001587 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10010b20(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6, undefined4 * param_7, int param_8)
 * body: 10001587-1000158b
 * thunk to: FUN_10010b20
 */

undefined4
thunk_FUN_10010b20(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                  undefined4 *param_7,int param_8)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iStack_40;
  int *piStack_3c;
  undefined4 *puStack_38;
  undefined4 *puStack_34;
  undefined4 *puStack_30;
  undefined4 *puStack_2c;
  int *piStack_28;
  undefined4 *puStack_24;
  undefined4 *puStack_20;
  undefined4 *puStack_1c;
  undefined4 *puStack_18;
  int *piStack_14;
  int *piStack_10;
  int iStack_8;
  int iStack_4;
  
  iVar1 = param_8 * 0x6a0;
  if (param_1 < param_2) {
    iVar3 = param_3 + param_1 * 2;
    piStack_10 = (int *)(param_5 + iVar3 * 0x38);
    piStack_14 = (int *)(param_6 + iVar3 * 4);
    puStack_18 = (undefined4 *)(iVar1 + 0x10031e9c + iVar3 * 0x84);
    puStack_1c = (undefined4 *)(iVar1 + 0x100320ac + iVar3 * 0x44);
    puStack_20 = (undefined4 *)(iVar1 + 0x100321bc + iVar3 * 0x9c);
    iStack_8 = param_2 - param_1;
    puStack_24 = (undefined4 *)((int)(&DAT_10031e98 + iVar1) + (iVar3 * 0xb + 0x165) * 4);
    piStack_28 = (int *)(param_4 + param_1 * 4);
    do {
      iStack_40 = param_3;
      if (param_3 < *piStack_28) {
        puStack_2c = puStack_24;
        puStack_30 = puStack_20;
        puStack_34 = puStack_1c;
        puStack_38 = puStack_18;
        piStack_3c = piStack_14;
        piVar4 = piStack_10;
        do {
          iVar3 = *piStack_3c;
          puVar5 = puStack_38;
          puVar6 = (undefined4 *)piVar4[9];
          for (iVar2 = 0x21; iVar2 != 0; iVar2 = iVar2 + -1) {
            *puVar6 = *puVar5;
            puVar5 = puVar5 + 1;
            puVar6 = puVar6 + 1;
          }
          puVar5 = puStack_34;
          puVar6 = (undefined4 *)piVar4[10];
          for (iVar2 = 0x11; iVar2 != 0; iVar2 = iVar2 + -1) {
            *puVar6 = *puVar5;
            puVar5 = puVar5 + 1;
            puVar6 = puVar6 + 1;
          }
          puVar5 = puStack_30;
          puVar6 = (undefined4 *)(iVar3 + 0x12a8);
          for (iVar2 = 0x27; iVar2 != 0; iVar2 = iVar2 + -1) {
            *puVar6 = *puVar5;
            puVar5 = puVar5 + 1;
            puVar6 = puVar6 + 1;
          }
          thunk_FUN_1000ec20(iVar3 + 0x900,(undefined2 *)piVar4[0xc],*(int *)(iVar3 + 0x129c),
                             (short *)piVar4[9],*piVar4,(int *)(iVar3 + 0x1200),(int *)0x0,&iStack_4
                            );
          puVar5 = puStack_2c;
          puVar6 = (undefined4 *)(iVar3 + 0x13e0);
          for (iVar2 = 0xb; iVar2 != 0; iVar2 = iVar2 + -1) {
            *puVar6 = *puVar5;
            puVar5 = puVar5 + 1;
            puVar6 = puVar6 + 1;
          }
          iStack_40 = iStack_40 + 1;
          puStack_2c = puStack_2c + 0xb;
          puStack_30 = puStack_30 + 0x27;
          puStack_34 = puStack_34 + 0x11;
          puStack_38 = puStack_38 + 0x21;
          piStack_3c = piStack_3c + 1;
          piVar4 = piVar4 + 0xe;
        } while (iStack_40 < *piStack_28);
      }
      piStack_10 = piStack_10 + 0x1c;
      piStack_14 = piStack_14 + 2;
      puStack_18 = puStack_18 + 0x42;
      puStack_1c = puStack_1c + 0x22;
      puStack_20 = puStack_20 + 0x4e;
      puStack_24 = puStack_24 + 0x16;
      piStack_28 = piStack_28 + 1;
      iStack_8 = iStack_8 + -1;
    } while (iStack_8 != 0);
  }
  puVar5 = (undefined4 *)(&DAT_100324dc + iVar1);
  for (iVar3 = 0x17; iVar3 != 0; iVar3 = iVar3 + -1) {
    *param_7 = *puVar5;
    puVar5 = puVar5 + 1;
    param_7 = param_7 + 1;
  }
  return *(undefined4 *)(&DAT_10031e98 + iVar1);
}


