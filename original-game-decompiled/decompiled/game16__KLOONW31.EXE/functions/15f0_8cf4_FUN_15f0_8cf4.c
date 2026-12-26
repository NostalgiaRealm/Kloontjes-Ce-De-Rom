
/* ==== FUN_15f0_8cf4 @ 15f0:8cf4 ==== 
 * signature: uint __stdcall16far FUN_15f0_8cf4(int param_1, int param_2, int * param_3, undefined4 * param_4)
 * body: 15f0:8cf4-15f0:8dec;15f0:8dee-15f0:8dfc;15f0:8dfe-15f0:8e0c;15f0:8e0e-15f0:8e44
 */

uint __stdcall16far FUN_15f0_8cf4(int param_1,int param_2,int *param_3,undefined4 *param_4)

{
  undefined2 *puVar1;
  uint *puVar2;
  uint uVar3;
  int *piVar4;
  undefined2 uVar5;
  int iVar6;
  int *piVar7;
  undefined2 uVar8;
  uint *puVar9;
  int *piVar10;
  int iVar11;
  
  uVar8 = DAT_1628_1da2;
  if (-1 < param_1) {
    *(undefined2 *)0xbd68 = (undefined4 *)param_4;
    *(undefined2 *)0xbd6a = param_4._2_2_;
    *(int *)0xbd6c = param_1;
    *(undefined4 *)0xbd70 = param_3;
    *(undefined2 *)0xbd3e = 2;
    piVar4 = param_3;
    if ((param_3 == (int *)0x0) && (0 < *(int *)((int)*param_4 + 0x3c))) {
      puVar9 = FUN_15f0_97a6(param_4);
      uVar8 = DAT_1628_1da2;
      uVar5 = (undefined2)((ulong)puVar9 >> 0x10);
      piVar4 = (int *)((ulong)puVar9 & 0xffff);
      *(undefined2 *)0xbd70 = (uint *)puVar9;
      *(undefined2 *)0xbd72 = uVar5;
      uVar8 = (undefined2)((ulong)*param_4 >> 0x10);
      iVar6 = (int)*param_4;
      *(undefined2 *)(iVar6 + 0x22) = (uint *)puVar9;
      *(undefined2 *)(iVar6 + 0x24) = uVar5;
    }
    goto LAB_15f0_8e3d;
  }
  iVar6 = (int)((ulong)param_3 >> 0x10);
  piVar7 = (int *)param_3;
  if (param_2 == 0x178) {
LAB_15f0_8dde:
    uVar3 = FUN_15f0_8aca(piVar7,iVar6,param_4);
    piVar4 = (int *)(ulong)uVar3;
  }
  else {
    if (param_2 == 0x179) {
      uVar3 = FUN_15f0_8c66(piVar7,iVar6,param_4);
      piVar4 = (int *)(ulong)uVar3;
      goto LAB_15f0_8e3d;
    }
    if (param_2 != 0x17f) {
      if (param_2 == 0x180) {
        if (param_3 == (int *)0x0) {
          piVar10 = (int *)FUN_15f0_8a9e((undefined4 *)param_4,param_4._2_2_);
          piVar7 = (int *)piVar10;
          piVar4 = (int *)((ulong)piVar10 & 0xffff);
          param_3 = (int *)((ulong)piVar10 & 0xffff0000);
          if (piVar10 == (int *)0x0) goto LAB_15f0_8e3d;
        }
        iVar11 = 4;
        iVar6 = FUN_15e8_b262(piVar7,param_3._2_2_);
        uVar3 = FUN_1078_00bc((long)iVar6,iVar11);
        piVar4 = (int *)(ulong)uVar3;
        goto LAB_15f0_8e3d;
      }
      if (param_3 != (int *)0x0) {
        puVar9 = FUN_15e8_b068((uint *)0x0,'\0',0x1dc,param_3);
        iVar11 = (int)((ulong)puVar9 >> 0x10);
        puVar2 = (uint *)puVar9;
        if (((iVar11 != 0 || puVar2 != (uint *)0x0) && (iVar11 != 0 || puVar2 != (uint *)0x0)) &&
           (*(long *)puVar9 == 6)) {
          puVar1 = (undefined2 *)((int)*(undefined4 *)**(undefined4 **)(puVar2 + 2) + 4);
          uVar3 = (*(code *)*puVar1)(0xe8,param_2,(int)*(undefined4 *)(puVar2 + 2),
                                     (int)((ulong)*(undefined4 *)(puVar2 + 2) >> 0x10));
          piVar4 = (int *)(ulong)uVar3;
          if ((char)uVar3 != '\0') goto LAB_15f0_8e3d;
        }
      }
      if (param_2 == 0x177) goto LAB_15f0_8dde;
      if (param_2 - 0x17eU != 0) {
        return param_2 - 0x17eU & 0xff00;
      }
    }
    uVar3 = FUN_15f0_8b78(param_3,param_4);
    piVar4 = (int *)(ulong)uVar3;
  }
LAB_15f0_8e3d:
  return (uint)CONCAT31((int3)((ulong)piVar4 >> 8),1);
}


