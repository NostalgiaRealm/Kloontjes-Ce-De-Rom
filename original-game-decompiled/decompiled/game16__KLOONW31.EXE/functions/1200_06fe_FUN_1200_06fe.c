
/* ==== FUN_1200_06fe @ 1200:06fe ==== 
 * signature: int * __stdcall16far FUN_1200_06fe(long param_1, undefined4 param_2, undefined4 * param_3, undefined2 param_4)
 * body: 1200:06fe-1200:073a;1200:073c-1200:0764;1200:0766-1200:07f2;1200:07f4-1200:0823
 */

int * __stdcall16far
FUN_1200_06fe(long param_1,undefined4 param_2,undefined4 *param_3,undefined2 param_4)

{
  undefined1 uVar1;
  undefined1 extraout_AH;
  int iVar2;
  undefined2 uVar3;
  uint uVar4;
  undefined2 uVar5;
  long lVar6;
  int *piVar7;
  uint *puVar8;
  int *piVar9;
  int *piVar10;
  undefined2 local_8;
  
  uVar3 = (undefined2)((ulong)param_2 >> 0x10);
  lVar6 = FUN_1200_06b6((int)param_2,uVar3,(undefined4 *)CONCAT22(param_4,param_3));
  iVar2 = (int)((ulong)lVar6 >> 0x10);
  uVar1 = FUN_1200_06da((int)param_2,uVar3,(undefined4 *)CONCAT22(param_4,param_3));
  if ((CONCAT11(extraout_AH,uVar1) == (int)param_1) && (iVar2 == param_1._2_2_)) {
    if (param_1 == 0) {
      uVar3 = 0x444d;
    }
    else {
      uVar3 = 0x4443;
    }
    piVar7 = FUN_15d0_04ca(0,CONCAT22(0x4647,uVar3));
    if (piVar7 != (int *)0x0) {
      uVar4 = FUN_15d0_0efe(param_2,lVar6,(int)*(undefined4 *)*param_3,
                            (int)((ulong)*(undefined4 *)*param_3 >> 0x10),(int)(int *)piVar7,
                            (int)((ulong)piVar7 >> 0x10));
      *(uint *)0x4656 = uVar4;
      if (uVar4 == 0xc9) {
        FUN_15d0_0590(piVar7);
        if (param_1 == 0) {
          uVar3 = 0x3933;
          uVar5 = 0x4d56;
        }
        else {
          uVar3 = 0x3935;
          uVar5 = 0x4d43;
        }
        piVar7 = FUN_15d0_04ca(0,CONCAT22(uVar5,uVar3));
        uVar4 = FUN_15d0_0efe(param_2,lVar6,(int)*(undefined4 *)*param_3,
                              (int)((ulong)*(undefined4 *)*param_3 >> 0x10),(int)(int *)piVar7,
                              (int)((ulong)piVar7 >> 0x10));
        *(uint *)0x4656 = uVar4;
      }
      local_8 = (undefined2)((ulong)piVar7 >> 0x10);
      if (uVar4 == 0) {
        piVar10 = piVar7;
        piVar9 = piVar7;
        lVar6 = FUN_15d0_1bde(0x4b45592a,(int)(int *)piVar7,local_8);
        puVar8 = FUN_10c8_0696(lVar6,(int *)piVar9,(int)((ulong)piVar9 >> 0x10));
        FUN_15d0_1d72(puVar8,(undefined4 *)piVar10);
      }
      else {
        FUN_15d0_0590(piVar7);
        piVar7 = (int *)0x0;
      }
      return piVar7;
    }
    iVar2 = 0;
  }
  else {
    iVar2 = -1;
  }
  return (int *)(long)iVar2;
}


