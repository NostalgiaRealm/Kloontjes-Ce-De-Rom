
/* ==== FUN_1428_006a @ 1428:006a ==== 
 * signature: undefined __stdcall16far FUN_1428_006a(char param_1, undefined4 param_2)
 * body: 1428:006a-1428:019b
 */

void __stdcall16far FUN_1428_006a(char param_1,undefined4 param_2)

{
  bool bVar1;
  char cVar2;
  undefined1 extraout_AH;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_e;
  int local_6;
  
  local_6 = 1;
  iVar5 = 0;
  if ((*(int *)((int)param_2 + 2) < 1) || (param_1 == '\0')) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  do {
    if (!bVar1) {
      cVar2 = FUN_1428_0000('\x01',(int)param_2,param_2._2_2_);
      if (cVar2 == '\0') {
        *(undefined1 *)((int)param_2 + 0x46) = 1;
        return;
      }
    }
    FUN_15d0_cd86('\x01',(ulong *)((int)param_2 + 0x14),param_2._2_2_,&DAT_1620_7850,
                  *(int *)((int)param_2 + 0x1c));
    FUN_15d0_cd16(CONCAT11(extraout_AH,param_1),param_2);
    iVar5 = iVar5 + 1;
    while( true ) {
      if (*(int *)((int)param_2 + 2) == iVar5) {
        cVar2 = FUN_1428_0000('\0',(int)param_2,param_2._2_2_);
        *(bool *)((int)param_2 + 0x46) = cVar2 == '\0';
        *(undefined4 *)((int)param_2 + 0x14) = *(undefined4 *)((int)param_2 + 0x1e);
        *(undefined4 *)((int)param_2 + 0x18) = *(undefined4 *)((int)param_2 + 0x22);
        return;
      }
      if (local_6 < *(int *)((int)param_2 + 0x2e)) {
        local_6 = local_6 + 1;
        iVar3 = *(int *)((int)param_2 + 0x28) + *(int *)((int)param_2 + 0x34);
        iVar4 = 0;
        goto LAB_1428_0157;
      }
      *(undefined2 *)((int)param_2 + 0x16) = *(undefined2 *)((int)param_2 + 0x20);
      *(undefined2 *)((int)param_2 + 0x1a) = *(undefined2 *)((int)param_2 + 0x24);
      if (local_e <= *(int *)((int)param_2 + 0x18)) break;
      local_6 = *(int *)((int)param_2 + 0x2e);
      iVar5 = iVar5 + local_6;
      FUN_1018_00f6(*(int *)((int)param_2 + 0x26) + *(int *)((int)param_2 + 0x32),0,
                    (int *)CONCAT22(param_2._2_2_,(int *)((int)param_2 + 0x14)));
    }
    local_6 = 1;
    iVar3 = 0;
    iVar4 = *(int *)((int)param_2 + 0x26) + *(int *)((int)param_2 + 0x32);
LAB_1428_0157:
    FUN_1018_00f6(iVar4,iVar3,(int *)CONCAT22(param_2._2_2_,(int *)((int)param_2 + 0x14)));
  } while( true );
}


