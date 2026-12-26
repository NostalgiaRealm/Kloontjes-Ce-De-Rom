
/* ==== FUN_1268_00ea @ 1268:00ea ==== 
 * signature: undefined2 __stdcall16far FUN_1268_00ea(int param_1)
 * body: 1268:00ea-1268:010e;1268:0110-1268:022a;1268:022c-1268:0233
 */

undefined2 __stdcall16far FUN_1268_00ea(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined2 unaff_CS;
  uint *puVar5;
  uint *puVar6;
  undefined2 unaff_SS;
  undefined4 uVar7;
  undefined2 uVar8;
  undefined1 local_16 [4];
  int local_12;
  int local_10;
  undefined4 local_e;
  int local_a;
  int local_8 [2];
  int local_4;
  
  if (param_1 == 0) {
    return 0;
  }
  if ((DAT_1628_0388 != param_1) || (DAT_1628_038a == 0)) {
    local_e = CONCAT22((undefined2)DAT_1628_2a6c,DAT_1628_2a6c._2_2_);
    uVar8 = (undefined2)DAT_1628_2a6c;
    local_8[0] = WINDOWFROMPOINT(unaff_CS,DAT_1628_2a6c._2_2_);
    puVar5 = (uint *)0x1778;
    iVar2 = GETPARENT(0x1778,local_8[0],uVar8);
    uVar7 = FUN_1268_0000((int *)CONCAT22(unaff_SS,&local_a),(int *)CONCAT22(unaff_SS,local_8),iVar2
                          ,local_8[0]);
    local_4 = (int)((ulong)uVar7 >> 0x10);
    if (local_a != 0) {
      SCREENTOCLIENT(0x1778,&local_e,unaff_SS);
      iVar2 = local_8[0];
      GETCLIENTRECT();
      puVar5 = (uint *)0x1778;
      iVar3 = PTINRECT(0x1778,local_e,local_16);
      if ((iVar3 == 0) && (DAT_1628_040a == 0)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (((((bVar1) && (local_4 != 0 || (int)uVar7 != 0)) &&
           (uVar7 = *(undefined4 *)*(undefined4 *)((int)uVar7 + 0x82),
           (*(byte *)((int)uVar7 + 0x13) & 0x10) != 0)) &&
          ((local_12 - DAT_1628_023e < (int)local_e && (local_10 - DAT_1628_0240 < local_e._2_2_))))
         && (((int)local_e <= local_12 && (local_e._2_2_ <= local_10)))) {
        bVar1 = false;
      }
      if (bVar1) {
        uVar7 = CONCAT22(unaff_SS,param_1);
        puVar5 = (uint *)0x1778;
        SETCURSOR();
        if ((DAT_1628_0388 != 0) && (param_1 != DAT_1628_0388)) {
          puVar5 = (uint *)&UINT_1628_15c0;
          iVar3 = FUN_15c0_b21e(DAT_1628_0388);
          if (iVar3 == 0) {
            puVar5 = (uint *)0x1778;
            DESTROYCURSOR((uint *)&UINT_1628_15c0,DAT_1628_0388,uVar7,iVar2);
          }
        }
        DAT_1628_0388 = param_1;
        DAT_1628_038a = 1;
      }
    }
    piVar4 = (int *)&DAT_1628_038c;
    do {
      local_8[0] = *piVar4;
      puVar6 = puVar5;
      if (local_8[0] != 0) {
        puVar6 = (uint *)0x1778;
        SETCLASSWORD(puVar5,param_1,0xfff4);
      }
      piVar4 = piVar4 + 1;
      puVar5 = puVar6;
    } while (piVar4 < (int *)0x392);
  }
  return 1;
}


