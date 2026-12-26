
/* ==== FUN_15d0_6caa @ 15d0:6caa ==== 
 * signature: undefined __stdcall16far FUN_15d0_6caa(undefined4 param_1)
 * body: 15d0:6caa-15d0:6d10;15d0:6d12-15d0:6d44;15d0:6d46-15d0:6d70;15d0:6d72-15d0:6e59
 */

void __stdcall16far FUN_15d0_6caa(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  undefined4 uVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  
  if (*(int *)((int)param_1 + 0x12) != 0) {
    if (*(int *)((int)param_1 + 0x22) < *(int *)((int)param_1 + 0x26)) {
      uVar9 = 8;
      iVar1 = CREATEBITMAP();
      if (iVar1 != 0) {
        iVar2 = CREATECOMPATIBLEDC(0x1778,0,uVar9);
        if (iVar2 != 0) {
          uVar9 = *(undefined2 *)((int)param_1 + 2);
          SETBKCOLOR(0x1778,0xffff,0xff);
          uVar8 = *(undefined2 *)((int)param_1 + 2);
          uVar6 = 0x6dae;
          SETTEXTCOLOR();
          uVar7 = CONCAT22(0x6db6,uVar6);
          iVar1 = CREATEPATTERNBRUSH(0x1778,iVar1,uVar8,uVar9);
          if (iVar1 != 0) {
            SELECTOBJECT(0x1778,iVar1);
            iVar5 = *(int *)((int)param_1 + 0x1c);
            for (iVar4 = *(int *)((int)param_1 + 0x2e); 0 < iVar4; iVar4 = iVar4 - iVar3) {
              iVar3 = iVar4;
              if (8 < iVar4) {
                iVar3 = 8;
              }
              FUN_15d0_4944(0xac0744,CONCAT22(*(undefined2 *)((int)param_1 + 0x1a),iVar5),
                            CONCAT22(*(undefined2 *)((int)param_1 + 0x2c),iVar3),
                            CONCAT22(*(undefined2 *)((int)param_1 + 0x1a),iVar5),(int)param_1,
                            param_1._2_2_);
              iVar5 = iVar5 + iVar3;
            }
            uVar9 = *(undefined2 *)((int)param_1 + 2);
            SELECTOBJECT();
            uVar7 = CONCAT22(uVar9,iVar1);
            DELETEOBJECT();
          }
          DELETEDC(0x1778,iVar2,uVar7);
          DELETEOBJECT();
          *(int *)((int)param_1 + 0x22) =
               *(int *)((int)param_1 + 0x22) + *(int *)((int)param_1 + 0x24);
          return;
        }
        DELETEOBJECT(0x1778,iVar1);
      }
    }
    *(undefined2 *)((int)param_1 + 0x10) = 0;
    return;
  }
  *(undefined2 *)((int)param_1 + 0x12) = 1;
  *(undefined4 *)((int)param_1 + 0x22) = 0x10000;
  *(undefined2 *)((int)param_1 + 0x26) = 7;
  FUN_15d0_5262();
  if (*(char *)((int)param_1 + 0xb) == '\0') {
    *(undefined4 *)((int)param_1 + 0x22) = 0x80003;
    *(ulong *)((int)param_1 + 0x16) = *(ulong *)((int)param_1 + 0x16) >> 1;
    *(undefined2 *)((int)param_1 + 0x54) = 2;
    return;
  }
  *(ulong *)((int)param_1 + 0x16) = *(ulong *)((int)param_1 + 0x16) >> 3;
  *(undefined2 *)((int)param_1 + 0x54) = 8;
  return;
}


