
/* ==== FUN_1268_15ac @ 1268:15ac ==== 
 * signature: undefined __stdcall16far FUN_1268_15ac(int param_1)
 * body: 1268:15ac-1268:1692
 */

void __stdcall16far FUN_1268_15ac(int param_1)

{
  int iVar1;
  undefined2 uVar2;
  uint *puVar3;
  undefined2 unaff_SS;
  undefined2 uVar4;
  uint *puVar5;
  ulong local_6;
  
  puVar5 = (uint *)&UINT_1628_1628;
  *(int *)&DAT_1628_0404 = param_1;
  if (*(long *)&DAT_1628_2b38 != 0) {
    if (*(int *)&DAT_1628_0fa0 != 0) {
      FUN_12a8_1ac6();
    }
    local_6 = 0x1000000;
    if (param_1 == 0) {
      FUN_12a8_0e72();
      uVar4 = 0x12a8;
      puVar3 = (uint *)0x1778;
      uVar2 = GETFOCUS(0x12a8,puVar5);
      *(undefined2 *)0x266e = uVar2;
      uVar2 = 3;
    }
    else {
      FUN_1278_0026();
      if (*(int *)0x2670 != 0) {
        *(undefined2 *)0x2670 = 0;
      }
      uVar4 = *(undefined2 *)0x266e;
      puVar3 = (uint *)&UINT_1628_1560;
      FUN_1560_0000();
      local_6 = 0x1000001;
      if ((*(int *)0x444 != -1) &&
         (*(int *)((int)*(undefined4 *)&DAT_1628_2b38 + 8) != *(int *)0x444)) {
        local_6 = 0x1000003;
      }
      *(undefined2 *)0x444 = *(undefined2 *)((int)*(undefined4 *)&DAT_1628_2b38 + 8);
      uVar2 = 4;
    }
    if (((*(int *)&DAT_1628_0f82 != 0) && (*(int *)0x446 == 0)) &&
       (*(int *)0xc0 != 0 || *(int *)0xbe != 0)) {
      iVar1 = (*(code *)*(undefined2 *)0xbe)
                        (puVar3,0,0,0,0,*(undefined2 *)&DAT_1628_0f82,(local_6 & 2) != 0,uVar2,uVar4
                        );
      if (iVar1 != 0) {
        FUN_12a0_0530(local_6,0xf);
      }
    }
    FUN_10f8_1bda();
    *(undefined2 *)0x446 = 0;
  }
  return;
}


