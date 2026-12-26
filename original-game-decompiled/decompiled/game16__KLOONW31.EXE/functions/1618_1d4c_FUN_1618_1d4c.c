
/* ==== FUN_1618_1d4c @ 1618:1d4c ==== 
 * signature: undefined4 __stdcall16far FUN_1618_1d4c(uint param_1, int param_2, int * param_3)
 * body: 1618:1d4c-1618:1e91
 */

undefined4 __stdcall16far FUN_1618_1d4c(uint param_1,int param_2,int *param_3)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  uint *puVar6;
  int iVar7;
  undefined2 uVar8;
  undefined4 local_8;
  
  uVar8 = (undefined2)((ulong)param_3 >> 0x10);
  iVar7 = ((int *)param_3)[1];
  puVar4 = (uint *)(*(int *)(*param_3 + 8) + *param_3);
  local_8 = (uint *)CONCAT22(iVar7,puVar4);
  if ((param_2 < (int)puVar4[1]) || ((param_2 <= (int)puVar4[1] && (param_1 < *local_8)))) {
    iVar5 = FUN_1008_0f18();
    puVar6 = (uint *)((int)puVar4 + iVar5 + 0xc);
    uVar2 = *puVar6;
    uVar3 = puVar6[1];
    iVar5 = FUN_1008_0f18();
    puVar4 = (uint *)((int)puVar4 + iVar5 + 0xc);
    puVar1 = puVar4;
    iVar5 = uVar2 - *puVar1;
    iVar7 = (uVar3 - puVar4[1]) - (uint)(uVar2 < *puVar1);
  }
  else {
    iVar5 = 0;
    iVar7 = 0;
  }
  return CONCAT22(iVar7,iVar5);
}


