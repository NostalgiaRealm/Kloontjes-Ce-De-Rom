
/* ==== FUN_15c0_61da @ 15c0:61da ==== 
 * signature: int __stdcall16far FUN_15c0_61da(undefined4 * param_1, undefined2 param_2)
 * body: 15c0:61da-15c0:6244;15c0:6246-15c0:6337;15c0:637e-15c0:63b0;15c0:63b2-15c0:63dc;15c0:63de-15c0:644c;15c0:644e-15c0:6452;15c0:6454-15c0:6466
 */

int __stdcall16far FUN_15c0_61da(undefined4 *param_1,undefined2 param_2)

{
  byte *pbVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  undefined4 uVar7;
  char cVar8;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  char *local_c;
  int local_a;
  int local_8;
  undefined4 local_6;
  
  local_14 = 0x800407d3;
  local_18 = 0;
  local_8 = *(int *)(param_1 + 6);
  local_10 = param_1[4];
  iVar5 = *(int *)((int)param_1 + 0x12);
  piVar3 = (int *)*(undefined4 *)((int)param_1 + 0x1e);
  if ((((int *)piVar3)[1] != 0 || *piVar3 != 0) && (iVar5 != 0 || (int)local_10 != 0)) {
    if (*(char *)((int)*(undefined4 *)((int)param_1 + 0x1e) + 0xb) == '\x0f') {
      iVar4 = local_8 * 0x18 + (int)local_10;
      local_c = (char *)(iVar4 + 0x1f38);
      local_6 = (undefined4 *)CONCAT22(iVar5,(undefined2)local_6);
      local_a = iVar5;
      if (((((*(int *)(iVar4 + 0xfac) != *(int *)(iVar4 + 0x1f3c)) ||
            (*(int *)(iVar4 + 0xfae) != *(int *)(iVar4 + 0x1f3e))) ||
           ((*local_c != '\0' && (*(char *)(iVar4 + 0xfa8) != *local_c)))) &&
          ((*(char *)((int)param_1[3] + 0xe) == '\x0f' && (*(char *)(iVar4 + 0xfa8) == '\x10')))) &&
         ((*(int *)((int)*(undefined4 *)((int)param_1 + 0x1e) + 4) != *(int *)(iVar4 + 0xfac) ||
          (*(int *)((int)*(undefined4 *)((int)param_1 + 0x1e) + 6) != *(int *)(iVar4 + 0xfae))))) {
        FUN_15c0_7452((int)param_1,param_2);
      }
    }
    else {
      FUN_1188_0602(0,CONCAT22((int)local_10,*(undefined2 *)(param_1 + 6)),iVar5);
    }
  }
  uVar6 = (undefined2)((ulong)*(undefined4 *)0x4660 >> 0x10);
  iVar5 = (int)*(undefined4 *)0x4660 + local_8 * 0x14;
  if (*(int *)(iVar5 + 0x5528) == 0) {
    *(undefined4 *)(iVar5 + 0x5526) = *(undefined4 *)((int)*param_1 + 4);
  }
  if ((*(long *)*(undefined4 *)((int)param_1 + 0x1e) == 0) &&
     (*(char *)((int)param_1[3] + 0xe) == '\x0f')) {
    switch(*(undefined2 *)((int)param_1 + 0x16)) {
    case 9:
    case 0xb:
    case 0xc:
    case 0x12:
    case 0x13:
    case 0x15:
    case 0x27:
    case 0x29:
    case 0x2b:
      iVar5 = -1;
      break;
    default:
      puVar2 = (undefined4 *)*(long *)((int)param_1[3] + 0x18);
      local_6 = puVar2;
      if (puVar2 == (undefined4 *)0x0) {
        local_18 = 0;
        iVar5 = (int)local_14;
      }
      else {
        local_6._2_2_ = (int)((ulong)puVar2 >> 0x10);
        iVar5 = local_6._2_2_;
        uVar7 = FUN_1450_2b36((undefined4 *)
                              CONCAT13((char)((uint)unaff_SS >> 8),
                                       CONCAT12((char)unaff_SS,&local_18)),(undefined4 *)puVar2,
                              iVar5);
        iVar4 = (int)((ulong)uVar7 >> 0x10);
        iVar5 = (int)uVar7;
        local_14 = CONCAT22(iVar4,(int)local_14);
        if (iVar4 != 0 || iVar5 != 0) {
          local_18 = 0;
        }
      }
      if (param_1[4] == 0) {
        FUN_15d0_d87e(local_18,0xf,(undefined4 *)(undefined4 *)*(undefined4 *)((int)param_1 + 0x1e),
                      (int)((ulong)*(undefined4 *)((int)param_1 + 0x1e) >> 0x10));
      }
      else {
        FUN_1258_0034((int)local_18,CONCAT22(0xf,(int)((ulong)local_18 >> 0x10)),local_8,
                      (int)param_1[4],(int)((ulong)param_1[4] >> 0x10));
      }
      pbVar1 = (byte *)((int)*(undefined4 *)((int)param_1 + 0x1e) + 9);
      *pbVar1 = *pbVar1 & 7;
      *(undefined4 *)((int)*(undefined4 *)((int)param_1 + 0x1e) + 4) =
           *(undefined4 *)((int)*param_1 + 4);
      if (*(long *)*(undefined4 *)((int)param_1 + 0x1e) != 0) {
        cVar8 = (char)(local_8 + -5 >> 0xf);
        FUN_1450_3326(CONCAT13(cVar8,CONCAT12(cVar8,local_8 + -5)),
                      (undefined4 *)*(undefined4 **)*(undefined4 *)((int)param_1 + 0x1e),
                      (int)((ulong)*(undefined4 **)*(undefined4 *)((int)param_1 + 0x1e) >> 0x10));
      }
      FUN_15c0_6124((int)param_1,param_2);
      FUN_15c0_6c18((int)param_1,param_2);
    }
  }
  else {
    iVar5 = 0;
  }
  return iVar5;
}


