
/* ==== FUN_12b8_1558 @ 12b8:1558 ==== 
 * signature: undefined __stdcall16far FUN_12b8_1558(void)
 * body: 12b8:1558-12b8:16eb
 */

void __stdcall16far FUN_12b8_1558(void)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined2 *puVar5;
  undefined2 *puVar6;
  undefined2 unaff_SS;
  undefined4 *puVar7;
  uint *puVar8;
  uint *local_10;
  int iStack_c;
  
  puVar4 = (undefined4 *)0x0;
  iStack_c = 0;
  local_10 = (uint *)0x0;
  DAT_1628_2c46 = 1;
  puVar5 = (undefined2 *)&DAT_1628_1078;
  puVar8 = (uint *)&UINT_1628_1582;
  iVar1 = FUN_1078_031e(0x430,0x42);
  if (iVar1 != 0) {
    puVar7 = (undefined4 *)GLOBALLOCK((undefined2 *)&DAT_1628_1078,iVar1);
    iStack_c = (int)((ulong)puVar7 >> 0x10);
    puVar2 = (undefined4 *)puVar7;
    puVar4 = puVar2 + 0xc;
    *puVar7 = 0x28;
    puVar2[1] = 0x20;
    *(undefined2 *)(puVar2 + 2) = 0x20;
    *(undefined4 *)((int)puVar2 + 10) = 0x10000;
    *(undefined2 *)((int)puVar2 + 0xe) = 8;
    puVar2[4] = 0;
    puVar2[6] = 0xaf0;
    *(undefined2 *)(puVar2 + 7) = 0xaf0;
    *(undefined2 *)((int)puVar2 + 0x1e) = 0;
    puVar2[5] = 0x400;
    *(undefined2 *)(puVar2 + 8) = 2;
    *(undefined2 *)((int)puVar2 + 0x22) = 0;
    *(undefined1 *)(puVar2 + 10) = 0;
    *(undefined1 *)((int)puVar2 + 0x2a) = 0;
    *(undefined1 *)((int)puVar2 + 0x29) = 0;
    *(undefined1 *)(puVar2 + 0xb) = 0xff;
    *(undefined1 *)((int)puVar2 + 0x2e) = 0xff;
    *(undefined1 *)((int)puVar2 + 0x2d) = 0xff;
    puVar8 = (uint *)0x0;
    puVar5 = (undefined2 *)0x1778;
    local_10 = (uint *)CREATEDC(0x1778,puVar7,0,0,0,0,(int)*(undefined4 *)0xf034);
    if (local_10 != (uint *)0x0) {
      FUN_1008_08fc((undefined2 *)CONCAT22(iStack_c,puVar4),0xff,0x400);
      SETBKCOLOR(0x1008,0xffff,0xff);
      SETTEXTCOLOR(0x1778,0,0);
      puVar5 = (undefined2 *)0x1778;
      puVar8 = local_10;
      TEXTOUT(0x1778,1,0xf22,(uint *)&UINT_1628_1628,0,0);
      DAT_1628_2c46 = 0;
      if ((*(int *)((int)puVar2 + 0x16) != 0) || (*(int *)(puVar2 + 5) != 0)) {
        uVar3 = 0;
        do {
          if (*(char *)(uVar3 + (int)puVar4) != -1) {
            *(undefined2 *)&DAT_1628_2c46 = 1;
            break;
          }
          uVar3 = uVar3 + 1;
        } while ((*(int *)((int)puVar2 + 0x16) != 0) || (uVar3 < *(uint *)(puVar2 + 5)));
      }
    }
  }
  puVar6 = puVar5;
  if (local_10 != (uint *)0x0) {
    puVar6 = (undefined2 *)0x1778;
    DELETEDC(puVar5,local_10,puVar8);
  }
  if (iStack_c != 0 || puVar4 != (undefined4 *)0x0) {
    GLOBALUNLOCK(puVar6,iVar1);
  }
  if (iVar1 != 0) {
    FUN_10c0_056a(iVar1);
  }
  return;
}


