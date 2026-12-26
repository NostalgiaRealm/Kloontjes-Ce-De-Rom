
/* ==== FUN_00420bb6 @ 00420bb6 ==== 
 * signature: undefined4 __stdcall FUN_00420bb6(short param_1, int param_2)
 * body: 00420bb6-00420cb6
 */

uint FUN_00420bb6(short param_1,int param_2)

{
  short sVar1;
  char cVar2;
  bool bVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  undefined3 extraout_var;
  undefined4 *puVar7;
  ushort uVar8;
  undefined4 local_8;
  
  uVar8 = 1;
  puVar7 = DAT_0052d490;
  if (0 < *(short *)(*(int *)*DAT_0052d490 + 8)) {
    do {
      local_8 = (uint)uVar8;
      sVar1 = *(short *)(*(short *)((short)uVar8 * 0x18 + 8 + *(int *)*DAT_0052d490) * 0x168 + 4 +
                        *DAT_0052a134);
      puVar7 = DAT_0052d490;
joined_r0x00420c03:
      DAT_0052d490 = puVar7;
      if (sVar1 != 0) {
        local_8 = CONCAT22(sVar1,(undefined2)local_8);
        piVar4 = (int *)FUN_0041701e(local_8);
        puVar7 = (undefined4 *)0x0;
        if (piVar4 == (int *)0x0) break;
        iVar5 = FUN_0041701e(local_8);
        sVar1 = *(short *)(iVar5 + 10);
        puVar7 = DAT_0052d490;
        if ((*(ushort *)(piVar4 + 3) & 0x114) == 0) {
          if ((int *)*piVar4 == (int *)0x0) {
            uVar6 = 0;
          }
          else {
            uVar6 = *(uint *)(*(int *)*piVar4 + 0xc) & 0xc;
          }
          if ((int)param_1 == uVar6) {
            if (*(char *)((int)piVar4 + 0xe) == '\n') {
              cVar2 = FUN_00413014((int)piVar4);
              puVar7 = DAT_0052d490;
              if (cVar2 == '\0') goto joined_r0x00420c03;
            }
            else if ((*(ushort *)(piVar4 + 3) & 0x800) == 0) {
              FUN_0045dc23(local_8);
              puVar7 = DAT_0052d490;
              goto joined_r0x00420c03;
            }
            FUN_004177a1(local_8,0x10);
            bVar3 = FUN_004bee15(param_2);
            puVar7 = DAT_0052d490;
            if (bVar3) {
              return CONCAT31(extraout_var,1);
            }
          }
        }
        goto joined_r0x00420c03;
      }
      uVar8 = uVar8 + 1;
    } while ((short)uVar8 <= *(short *)(*(int *)*puVar7 + 8));
  }
  return (uint)puVar7 & 0xffffff00;
}


