
/* ==== FUN_004018e3 @ 004018e3 ==== 
 * signature: undefined __stdcall FUN_004018e3(int * param_1)
 * body: 004018e3-004019cf
 */

void FUN_004018e3(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  char cVar4;
  ushort uVar5;
  undefined4 uVar6;
  short sVar7;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = param_1[3];
  local_10 = *(undefined4 *)(iVar1 + 0x2e);
  iVar2 = *param_1;
  local_8 = *(undefined4 *)(iVar1 + 0x22);
  local_c = *(undefined4 *)(iVar1 + 0x1e);
  if ((*(byte *)(iVar2 + 1) & 0x80) == 0) {
    if ((*(byte *)(iVar2 + 1) & 0x3f) == 9) {
      uVar6 = FUN_00416183(*(undefined2 *)(iVar2 + 4),*(short *)(iVar2 + 6) + 1);
      cVar4 = FUN_004011df(uVar6,'\x01');
      if (cVar4 != '\0') {
        FUN_0040113d(*(undefined4 *)(iVar2 + 4),'\0',(ushort *)&local_c);
      }
    }
    *(ushort *)(iVar2 + 0x10) = (short)local_8 - (ushort)local_c;
    *(short *)(iVar2 + 0x12) = local_8._2_2_ - local_c._2_2_;
  }
  else {
    uVar5 = FUN_004dc388((ushort *)&local_c);
    if ((char)uVar5 == '\0') {
      FUN_004dece3((undefined2 *)&local_18,0,0,*(undefined2 *)(iVar2 + 0x12),
                   *(undefined2 *)(iVar2 + 0x10));
      FUN_004dd715((short *)&local_10,(short *)&local_c,(short *)&local_18);
      local_c = local_18;
      local_8 = local_14;
    }
  }
  sVar7 = *(short *)(iVar2 + 0xe) - local_10._2_2_;
  local_10._0_2_ = *(short *)(iVar2 + 0xc) - (short)local_10;
  local_c = CONCAT22(local_c._2_2_ + sVar7,(ushort)local_c + (short)local_10);
  local_8 = CONCAT22(local_8._2_2_ + sVar7,(short)local_8 + (short)local_10);
  puVar3 = (undefined4 *)param_1[2];
  *puVar3 = local_c;
  puVar3[1] = local_8;
  return;
}


