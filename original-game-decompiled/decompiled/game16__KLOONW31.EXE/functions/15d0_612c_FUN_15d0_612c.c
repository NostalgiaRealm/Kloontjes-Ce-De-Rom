
/* ==== FUN_15d0_612c @ 15d0:612c ==== 
 * signature: undefined __stdcall16far FUN_15d0_612c(undefined4 param_1)
 * body: 15d0:612c-15d0:61ae;15d0:61c0-15d0:61ca;15d0:61cc-15d0:636c;15d0:636e-15d0:63cc;15d0:63ce-15d0:6430;15d0:6432-15d0:649a;15d0:649c-15d0:6536
 */

void __stdcall16far FUN_15d0_612c(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  bool bVar8;
  int local_18;
  undefined4 local_e;
  int local_a;
  int local_8;
  int local_6;
  
  piVar1 = (int *)((int)param_1 + 0x1a);
  local_e = (int *)CONCAT22(param_1._2_2_,piVar1);
  if (*(int *)((int)param_1 + 0x12) == 0) {
    FUN_15d0_51c6((int)param_1,param_1._2_2_);
    return;
  }
  local_18 = 0;
  do {
    *(int *)((int)param_1 + 0x30) =
         *(int *)((int)param_1 + 0x30) + (uint)*(byte *)((int)param_1 + 0xc);
    *(int *)((int)param_1 + 0x32) =
         *(int *)((int)param_1 + 0x32) + (uint)*(byte *)((int)param_1 + 0xc);
    iVar2 = *(int *)((int)param_1 + 0x30) - *(int *)((int)param_1 + 0x38);
    iVar3 = *(int *)((int)param_1 + 0x32) - *(int *)((int)param_1 + 0x3a);
    switch(*(undefined1 *)((int)param_1 + 10)) {
    case 0x27:
      iVar2 = *(int *)((int)param_1 + 0x1e);
      iVar6 = *(int *)((int)param_1 + 0x20) - *(int *)((int)param_1 + 0x32);
      do {
        local_a = iVar6;
        iVar4 = iVar2 - *(int *)((int)param_1 + 0x34);
        iVar6 = *(int *)((int)param_1 + 0x36);
        FUN_15d0_4944(0xcc0020,CONCAT22(iVar4,local_a),
                      CONCAT22(*(undefined2 *)((int)param_1 + 0x34),iVar3),CONCAT22(iVar4,local_a),
                      (int)param_1,param_1._2_2_);
        if (iVar2 <= *local_e) break;
        iVar2 = iVar4;
        iVar6 = local_a + iVar6;
      } while (local_a < *(int *)((int)param_1 + 0x20));
      if (*(int *)((int)param_1 + 0x1c) < local_a) goto LAB_15d0_64fb;
      goto LAB_15d0_6496;
    case 0x28:
      iVar2 = *(int *)((int)param_1 + 0x20) - *(int *)((int)param_1 + 0x32);
      local_8 = *piVar1;
      do {
        local_a = iVar2;
        iVar6 = *(int *)((int)param_1 + 0x34);
        iVar2 = *(int *)((int)param_1 + 0x36);
        FUN_15d0_4944(0xcc0020,CONCAT22(local_8,local_a),CONCAT22(iVar6,iVar3),
                      CONCAT22(local_8,local_a),(int)param_1,param_1._2_2_);
        if (*(int *)((int)param_1 + 0x1e) <= local_8) break;
        iVar2 = local_a + iVar2;
        local_8 = local_8 + iVar6;
      } while (local_a < *(int *)((int)param_1 + 0x20));
      bVar7 = SBORROW2(*(int *)((int)param_1 + 0x1c),local_a);
      local_8 = *(int *)((int)param_1 + 0x1c) - local_a;
      goto LAB_15d0_628d;
    case 0x29:
      iVar3 = *(int *)((int)param_1 + 0x30) + *(int *)CONCAT22(param_1._2_2_,piVar1);
      local_a = *(int *)((int)param_1 + 0x1c);
      do {
        local_6 = iVar3;
        iVar3 = local_6 - *(int *)((int)param_1 + 0x34);
        iVar6 = *(int *)((int)param_1 + 0x36);
        FUN_15d0_4944(0xcc0020,CONCAT22(iVar3,local_a),CONCAT22(iVar2,iVar6),CONCAT22(iVar3,local_a)
                      ,(int)param_1,param_1._2_2_);
        if (local_6 <= *local_e) break;
        bVar7 = local_a < *(int *)((int)param_1 + 0x20);
        local_a = local_a + iVar6;
      } while (bVar7);
      break;
    case 0x2a:
      iVar3 = *(int *)((int)param_1 + 0x30) + *(int *)CONCAT22(param_1._2_2_,piVar1);
      iVar6 = *(int *)((int)param_1 + 0x20);
      do {
        local_6 = iVar3;
        iVar3 = local_6 - *(int *)((int)param_1 + 0x34);
        iVar4 = iVar6 - *(int *)((int)param_1 + 0x36);
        FUN_15d0_4944(0xcc0020,CONCAT22(iVar3,iVar4),
                      CONCAT22(iVar2,*(undefined2 *)((int)param_1 + 0x36)),CONCAT22(iVar3,iVar4),
                      (int)param_1,param_1._2_2_);
        if (local_6 <= *local_e) break;
        bVar7 = *(int *)((int)param_1 + 0x1c) < iVar6;
        iVar6 = iVar4;
      } while (bVar7);
      break;
    case 0x2b:
      local_a = *(int *)((int)param_1 + 0x1c);
      iVar3 = *(int *)((int)param_1 + 0x1e) - *(int *)((int)param_1 + 0x30);
      do {
        local_8 = iVar3;
        iVar3 = *(int *)((int)param_1 + 0x34);
        iVar6 = *(int *)((int)param_1 + 0x36);
        FUN_15d0_4944(0xcc0020,CONCAT22(local_8,local_a),CONCAT22(iVar2,iVar6),
                      CONCAT22(local_8,local_a),(int)param_1,param_1._2_2_);
        if (*(int *)((int)param_1 + 0x1e) <= local_8) break;
        bVar7 = local_a < *(int *)((int)param_1 + 0x20);
        local_a = local_a + iVar6;
        iVar3 = local_8 + iVar3;
      } while (bVar7);
      goto LAB_15d0_642b;
    case 0x2c:
      iVar3 = *(int *)((int)param_1 + 0x20);
      iVar6 = *(int *)((int)param_1 + 0x1e) - *(int *)((int)param_1 + 0x30);
      do {
        local_8 = iVar6;
        iVar6 = *(int *)((int)param_1 + 0x34);
        iVar4 = iVar3 - *(int *)((int)param_1 + 0x36);
        FUN_15d0_4944(0xcc0020,CONCAT22(local_8,iVar4),
                      CONCAT22(iVar2,*(undefined2 *)((int)param_1 + 0x36)),CONCAT22(local_8,iVar4),
                      (int)param_1,param_1._2_2_);
        if (*(int *)((int)param_1 + 0x1e) <= local_8) break;
        bVar7 = *(int *)((int)param_1 + 0x1c) < iVar3;
        iVar3 = iVar4;
        iVar6 = local_8 + iVar6;
      } while (bVar7);
LAB_15d0_642b:
      bVar7 = SBORROW2(*piVar1,local_8);
      local_8 = *piVar1 - local_8;
LAB_15d0_628d:
      if (bVar7 == local_8 < 0) goto LAB_15d0_6496;
      goto LAB_15d0_64fb;
    case 0x2d:
      iVar2 = *(int *)((int)param_1 + 0x1e);
      iVar6 = *(int *)((int)param_1 + 0x1c) + *(int *)((int)param_1 + 0x32);
      do {
        iVar5 = iVar6;
        iVar4 = iVar2 - *(int *)((int)param_1 + 0x34);
        iVar6 = iVar5 - *(int *)((int)param_1 + 0x36);
        FUN_15d0_4944(0xcc0020,CONCAT22(iVar4,iVar6),
                      CONCAT22(*(undefined2 *)((int)param_1 + 0x34),iVar3),CONCAT22(iVar4,iVar6),
                      (int)param_1,param_1._2_2_);
        if (iVar2 <= *local_e) break;
        iVar2 = iVar4;
      } while (*(int *)((int)param_1 + 0x1c) < iVar5);
      iVar2 = *(int *)((int)param_1 + 0x20);
      bVar8 = SBORROW2(iVar2,iVar5);
      iVar3 = iVar2 - iVar5;
      bVar7 = iVar2 == iVar5;
      goto LAB_15d0_6494;
    case 0x2e:
      iVar2 = *(int *)((int)param_1 + 0x1c) + *(int *)((int)param_1 + 0x32);
      local_8 = *piVar1;
      do {
        iVar4 = iVar2;
        iVar6 = *(int *)((int)param_1 + 0x34);
        iVar2 = iVar4 - *(int *)((int)param_1 + 0x36);
        FUN_15d0_4944(0xcc0020,CONCAT22(local_8,iVar2),CONCAT22(iVar6,iVar3),CONCAT22(local_8,iVar2)
                      ,(int)param_1,param_1._2_2_);
        if (*(int *)((int)param_1 + 0x1e) <= local_8) break;
        local_8 = local_8 + iVar6;
      } while (*(int *)((int)param_1 + 0x1c) < iVar4);
      if (*(int *)((int)param_1 + 0x20) <= iVar4) goto LAB_15d0_6496;
      goto LAB_15d0_64fb;
    default:
      bVar7 = true;
      goto LAB_15d0_64fd;
    }
    iVar2 = *(int *)((int)param_1 + 0x1e);
    bVar8 = SBORROW2(iVar2,local_6);
    iVar3 = iVar2 - local_6;
    bVar7 = iVar2 == local_6;
LAB_15d0_6494:
    if (bVar7 || bVar8 != iVar3 < 0) {
LAB_15d0_6496:
      bVar7 = true;
    }
    else {
LAB_15d0_64fb:
      bVar7 = false;
    }
LAB_15d0_64fd:
    *(undefined2 *)((int)param_1 + 0x38) = *(undefined2 *)((int)param_1 + 0x30);
    *(undefined2 *)((int)param_1 + 0x3a) = *(undefined2 *)((int)param_1 + 0x32);
    if (bVar7) {
      *(undefined2 *)((int)param_1 + 0x10) = 0;
      return;
    }
    local_18 = local_18 + 1;
    if (*(int *)((int)param_1 + 0x2a) <= local_18) {
      return;
    }
  } while( true );
}


