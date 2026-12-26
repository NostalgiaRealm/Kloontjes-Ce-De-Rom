
/* ==== FUN_1378_009c @ 1378:009c ==== 
 * signature: undefined2 __stdcall16far FUN_1378_009c(int param_1, ulong * param_2, int param_3)
 * body: 1378:009c-1378:0220
 */

undefined2 __stdcall16far FUN_1378_009c(int param_1,ulong *param_2,int param_3)

{
  ulong *puVar1;
  uint uVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined2 uVar7;
  undefined1 *puVar8;
  long lVar9;
  byte *pbVar10;
  byte *pbVar11;
  undefined2 *puVar12;
  undefined2 *puVar13;
  uint *puVar14;
  
  puVar14 = (uint *)&UINT_1628_1628;
  if (((param_3 == 0 && param_2 == (ulong *)0x0) || (*param_2 == 0)) ||
     (iVar5 = *(int *)((int)*param_2 + 0x42), iVar5 == 0)) {
    return 0;
  }
  puVar13 = (undefined2 *)
            CONCAT22(*(undefined2 *)((int)param_2 + 2),(undefined2 *)((int)*param_2 + 0x20));
  uVar7 = 0x1358;
  FUN_1358_0624((undefined2 *)
                CONCAT22(*(undefined2 *)((int)param_2 + 2),(undefined2 *)((int)*param_2 + 0x22)),
                puVar13);
  puVar12 = (undefined2 *)puVar13;
  if (param_1 == 0) {
    puVar12 = (undefined2 *)0x0;
    uVar7 = 0x1778;
    lVar9 = SENDMESSAGE(0x1358,0,0x4080000);
    if (lVar9 == 0) goto LAB_1378_01fe;
  }
  uVar2 = GETWINDOWTEXTLENGTH(puVar12,iVar5,uVar7,puVar14);
  *(uint *)((int)*param_2 + 0x3c) = uVar2;
  pbVar10 = (byte *)FUN_1138_03fc((ulong)CONCAT12(0xfffe < uVar2,uVar2 + 1));
  iVar5 = (int)((ulong)pbVar10 >> 0x10);
  if (pbVar10 != (byte *)0x0) {
    uVar2 = GETWINDOWTEXT();
    pbVar11 = (byte *)FUN_1138_03fc((ulong)((uVar2 >> 1) + uVar2 + 1));
    uVar6 = (uint)((ulong)pbVar11 >> 0x10);
    pbVar3 = (byte *)pbVar11;
    if (pbVar11 != (byte *)0x0) {
      uVar2 = FUN_1600_382c(uVar2,pbVar3,uVar6,(byte *)pbVar10,iVar5);
      pbVar3[uVar2] = 0;
      if ((*(long *)((int)*param_2 + 0x3e) != 0) &&
         (*(long *)*(undefined4 *)((int)*param_2 + 0x3e) != 0)) {
        puVar1 = (ulong *)*(undefined4 *)((int)*param_2 + 0x3e);
        puVar8 = (undefined1 *)0x10c0;
        uVar4 = FUN_10c0_00f4((ulong)uVar2,(ulong *)puVar1,(int)((ulong)puVar1 >> 0x10));
        if ((char)uVar4 != '\0') {
          if (uVar2 != 0) {
            puVar13 = *(undefined2 **)*(undefined4 *)((int)*param_2 + 0x3e);
            puVar8 = (undefined1 *)&DAT_1628_1088;
            FUN_1088_050a((ulong)uVar2,(undefined2 *)puVar13,(uint)((ulong)puVar13 >> 0x10),
                          (undefined2 *)pbVar3,uVar6);
          }
          *(uint *)((int)*param_2 + 0x3c) = uVar2;
        }
        SENDMESSAGE(puVar8,0,0,0,0x409);
      }
      FUN_1138_005a((int)pbVar3,uVar6);
    }
    FUN_1138_005a((int)(byte *)pbVar10,iVar5);
  }
LAB_1378_01fe:
  FUN_1150_1094(param_2,param_3);
  FUN_1378_0004(param_2,param_3);
  return 1;
}


