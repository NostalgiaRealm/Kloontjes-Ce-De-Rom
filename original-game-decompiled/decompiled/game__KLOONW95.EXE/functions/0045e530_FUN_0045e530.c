
/* ==== FUN_0045e530 @ 0045e530 ==== 
 * signature: uint * __stdcall FUN_0045e530(int * param_1, int param_2, uint param_3)
 * body: 0045e530-0045e5ff
 */

uint * FUN_0045e530(int *param_1,int param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  uint *puVar5;
  
  uVar1 = FUN_0045e48c(param_1,param_2);
  uVar2 = FUN_0045e4a2(param_1,param_2);
  if (param_3 == uVar2) {
    puVar3 = FUN_00425c5c((-(uint)(param_3 == 0) & 10) + 0x46474443,0);
    if (puVar3 == (uint *)0x0) {
      puVar3 = (uint *)0x0;
    }
    else {
      uVar2 = FUN_00426338(puVar3,*(uint *)*param_1,uVar1,param_2);
      DAT_0052e600 = (short)uVar2;
      if (DAT_0052e600 == 0xc9) {
        FUN_00425ce6((uint)puVar3);
        puVar3 = FUN_00425c5c((-(uint)(param_3 == 0) & 0x12fffe) + 0x4d433935,0);
        uVar1 = FUN_00426338(puVar3,*(uint *)*param_1,uVar1,param_2);
        DAT_0052e600 = (short)uVar1;
      }
      if (DAT_0052e600 == 0) {
        iVar4 = FUN_00426b9c((int)puVar3,0x4b45592a);
        puVar5 = FUN_00422533((int)puVar3,iVar4);
        FUN_00426c7f(puVar3,puVar5);
      }
      else {
        FUN_00425ce6((uint)puVar3);
        puVar3 = (uint *)0x0;
      }
    }
  }
  else {
    puVar3 = (uint *)0xffffffff;
  }
  return puVar3;
}


