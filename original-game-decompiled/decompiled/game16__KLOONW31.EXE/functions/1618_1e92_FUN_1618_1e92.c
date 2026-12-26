
/* ==== FUN_1618_1e92 @ 1618:1e92 ==== 
 * signature: undefined4 __stdcall16far FUN_1618_1e92(uint param_1, int param_2, int * param_3)
 * body: 1618:1e92-1618:1ffd
 */

undefined4 __stdcall16far FUN_1618_1e92(uint param_1,int param_2,int *param_3)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined4 local_8;
  
  uVar5 = (undefined2)((ulong)param_3 >> 0x10);
  iVar4 = ((int *)param_3)[1];
  puVar1 = (uint *)(*(int *)(*param_3 + 8) + *param_3);
  local_8 = (uint *)CONCAT22(iVar4,puVar1);
  if ((param_2 < (int)puVar1[1]) || ((param_2 <= (int)puVar1[1] && (param_1 < *local_8)))) {
    iVar2 = FUN_1008_0f18();
    iVar2 = *(int *)((int)puVar1 + iVar2 + 0xc);
    iVar3 = FUN_1008_0f18();
    iVar2 = (int)puVar1 + iVar2 + iVar3 + 0xc;
  }
  else {
    iVar2 = 0;
    iVar4 = 0;
  }
  return CONCAT22(iVar4,iVar2);
}


