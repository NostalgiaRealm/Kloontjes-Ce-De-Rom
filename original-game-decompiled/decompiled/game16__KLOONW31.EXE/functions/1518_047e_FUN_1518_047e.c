
/* ==== FUN_1518_047e @ 1518:047e ==== 
 * signature: uint * __stdcall16far FUN_1518_047e(undefined4 * param_1)
 * body: 1518:047e-1518:0517
 */

uint * __stdcall16far FUN_1518_047e(undefined4 *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  ulong *puVar3;
  int in_DX;
  int iVar4;
  long lVar5;
  ulong *puVar6;
  int iVar7;
  int local_6;
  
  piVar2 = (int *)FUN_1010_01b6(*param_1);
  if (in_DX != 0 || piVar2 != (int *)0x0) {
    puVar1 = (undefined4 *)*piVar2;
    iVar7 = piVar2[1];
    if (iVar7 != 0 || puVar1 != (undefined4 *)0x0) {
      lVar5 = FUN_11b8_0c4a(0,(undefined4 *)CONCAT22(iVar7,puVar1));
      iVar4 = (int)((ulong)lVar5 >> 0x10);
      if ((iVar4 != 0 && -1 < lVar5) || ((-1 < lVar5 && ((int)lVar5 != 0)))) {
        puVar3 = (ulong *)FUN_11a8_00a8(0,(undefined4 *)CONCAT22(iVar7,puVar1));
        if (iVar4 != 0 || puVar3 != (ulong *)0x0) {
          puVar6 = puVar3;
          iVar7 = iVar4;
          lVar5 = FUN_1068_03d0((ulong *)CONCAT22(iVar4,puVar3));
          FUN_1078_02d4(1,lVar5 + 1,puVar6,iVar7);
          local_6 = (int)lVar5;
          *(undefined1 *)(local_6 + (int)*puVar3) = 0;
        }
        return (uint *)CONCAT22(iVar4,puVar3);
      }
    }
  }
  return (uint *)0x0;
}


