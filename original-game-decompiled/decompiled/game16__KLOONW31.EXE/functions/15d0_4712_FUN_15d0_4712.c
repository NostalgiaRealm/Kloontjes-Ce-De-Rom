
/* ==== FUN_15d0_4712 @ 15d0:4712 ==== 
 * signature: undefined __stdcall16far FUN_15d0_4712(undefined4 param_1)
 * body: 15d0:4712-15d0:488c;15d0:488e-15d0:48d3
 */

void __stdcall16far FUN_15d0_4712(undefined4 param_1)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  int iVar4;
  int iVar5;
  undefined2 unaff_CS;
  ulong uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  ulong uVar9;
  undefined4 uVar10;
  undefined4 local_1a;
  int local_c;
  undefined4 local_a;
  
  local_c = 0;
  *(undefined2 *)((int)*(undefined4 *)((int)param_1 + 0x6e) + 8) = 0;
  if ((*(int *)((int)param_1 + 2) != 0) && (DAT_1628_2572 != 0)) {
    local_1a = (long *)CONCAT22(DAT_1628_1c2e,(long *)0x3178);
    lVar1 = *(long *)0x3178;
    local_a = *(undefined4 *)*(undefined4 *)((int)param_1 + 0x6e);
    if (DAT_1628_2574 != 0) {
      uVar9 = (ulong)(uint)((int)*local_1a - *(int *)((int)param_1 + 0x20));
      uVar6 = FUN_15d0_46aa(0x16203170);
      uVar3 = (ulong)local_a >> 0x10;
      local_a = CONCAT22((int)uVar3,(int)local_a + (int)((uVar6 & 0xffff) * uVar9));
      *local_1a = (long)*(int *)((int)param_1 + 0x2e);
      *(undefined2 *)((int)*(undefined4 *)((int)param_1 + 0x6e) + 0xe) =
           *(undefined2 *)((int)param_1 + 0x1c);
    }
    uVar7 = *(undefined2 *)((int)param_1 + 2);
    iVar4 = GETDEVICECAPS(unaff_CS,0xe);
    uVar10 = CONCAT22(uVar7,*(undefined2 *)((int)param_1 + 2));
    iVar5 = GETDEVICECAPS(0x1778,0xc);
    uVar8 = 0x42;
    lVar2 = (*(long *)0x3174 * (long)(iVar5 * iVar4) + 8U >> 3) * *local_1a;
    uVar7 = (undefined2)((ulong)lVar2 >> 0x10);
    iVar4 = GLOBALALLOC(0x1778,lVar2);
    if (iVar4 == 0) {
      uVar7 = 0x42;
      iVar4 = GLOBALALLOC(0x1778,lVar2);
    }
    if (iVar4 != 0) {
      GLOBALFREE(0x1778,iVar4,uVar7,uVar8,uVar10);
      local_c = CREATEDIBITMAP(0x1778,1,0x3170,(uint *)&UINT_1628_1620,local_a,4,0x3170,
                               (uint *)&UINT_1628_1620);
    }
    *local_1a = lVar1;
    if (local_c != 0) {
      iVar4 = CREATECOMPATIBLEDC(0x1778,*(undefined2 *)((int)param_1 + 2));
      if (iVar4 == 0) {
        DELETEOBJECT(0x1778,local_c);
        return;
      }
      FUN_11b8_0076();
      iVar5 = iVar4;
      uVar7 = SELECTPALETTE();
      *(undefined2 *)((int)*(undefined4 *)((int)param_1 + 0x6e) + 0xc) = uVar7;
      REALIZEPALETTE(0x1778,iVar4,iVar5);
      uVar7 = SELECTOBJECT(0x1778,local_c);
      *(undefined2 *)((int)*(undefined4 *)((int)param_1 + 0x6e) + 10) = uVar7;
      *(int *)((int)*(undefined4 *)((int)param_1 + 0x6e) + 8) = iVar4;
    }
  }
  return;
}


