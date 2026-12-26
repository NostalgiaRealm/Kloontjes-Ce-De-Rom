
/* ==== FUN_1278_038a @ 1278:038a ==== 
 * signature: undefined __stdcall16far FUN_1278_038a(int param_1, int param_2)
 * body: 1278:038a-1278:0404
 */

void __stdcall16far FUN_1278_038a(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  
  uVar4 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_2b18 >> 0x10);
  iVar2 = (int)*(undefined4 *)&DAT_1628_2b18;
  iVar3 = param_2 - *(int *)(iVar2 + 0x12);
  iVar1 = param_1 - *(int *)(iVar2 + 0x10);
  FUN_1018_00f6(iVar1,iVar3,(int *)CONCAT22(uVar4,(int *)(iVar2 + 0x10)));
  FUN_1278_0188(param_1,param_2);
  FUN_1168_0776(CONCAT22(iVar3,iVar1),
                (undefined4 *)*(undefined4 *)((int)*(undefined4 *)&DAT_1628_2b18 + 0x18));
  FUN_1138_05d6((undefined4 *)*(undefined4 *)((int)*(undefined4 *)&DAT_1628_2b18 + 0x1c));
  if (*(int *)((int)*(undefined4 *)&DAT_1628_0f7e + 0x130) != 0) {
    FUN_1340_1354();
  }
  FUN_1278_007c(0,0);
  return;
}


