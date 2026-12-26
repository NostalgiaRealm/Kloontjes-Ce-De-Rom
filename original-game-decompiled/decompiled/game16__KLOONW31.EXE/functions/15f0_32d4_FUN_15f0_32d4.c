
/* ==== FUN_15f0_32d4 @ 15f0:32d4 ==== 
 * signature: undefined __stdcall16far FUN_15f0_32d4(uint * param_1, int * param_2)
 * body: 15f0:32d4-15f0:3357
 */

void __stdcall16far FUN_15f0_32d4(uint *param_1,int *param_2)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  long local_a;
  undefined4 uStack_6;
  
  uVar5 = (undefined2)((ulong)param_2 >> 0x10);
  iVar2 = ((int *)param_2)[1];
  local_a = *(long *)(*param_2 + 0x14);
  uStack_6 = *(undefined4 *)(*param_2 + 0x18);
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  uVar3 = FUN_1090_0164((uint *)CONCAT22(uVar4,(uint *)param_1 + 2),&local_a,unaff_SS);
  if ((char)uVar3 == '\0') {
    puVar1 = (uint *)param_1 + 2;
    puVar1[0] = 0;
    puVar1[1] = 0;
  }
  iVar2 = ((int *)param_2)[1];
  local_a = *(long *)(*param_2 + 0x1c);
  uStack_6 = *(undefined4 *)(*param_2 + 0x20);
  uVar3 = FUN_1090_0164(param_1,&local_a,unaff_SS);
  if ((char)uVar3 == '\0') {
    param_1[0] = 0;
    param_1[1] = 0;
  }
  return;
}


