
/* ==== FUN_15f0_257e @ 15f0:257e ==== 
 * signature: undefined __stdcall16far FUN_15f0_257e(uint * param_1, int * param_2)
 * body: 15f0:257e-15f0:267f
 */

void __stdcall16far FUN_15f0_257e(uint *param_1,int *param_2)

{
  uint *puVar1;
  uint uVar2;
  undefined2 uVar3;
  int *piVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  long local_a;
  undefined4 uStack_6;
  
  uVar5 = (undefined2)((ulong)param_2 >> 0x10);
  piVar4 = (int *)param_2;
  local_a = *(long *)(*param_2 + 0x14);
  uStack_6 = *(undefined4 *)(*param_2 + 0x18);
  puVar1 = (uint *)param_1;
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  uVar2 = FUN_1090_0164((uint *)CONCAT22(uVar3,puVar1 + 2),&local_a,unaff_SS);
  if ((char)uVar2 == '\0') {
    (puVar1 + 2)[0] = 0;
    (puVar1 + 2)[1] = 0;
  }
  local_a = *(long *)(*param_2 + 0x1c);
  uStack_6 = *(undefined4 *)(*param_2 + 0x20);
  uVar2 = FUN_1090_0164(param_1,&local_a,unaff_SS);
  if ((char)uVar2 == '\0') {
    param_1[0] = 0;
    param_1[1] = 0;
  }
  local_a = *(long *)(*param_2 + 0x24);
  uStack_6 = *(undefined4 *)(*param_2 + 0x28);
  uVar2 = FUN_1090_0164((uint *)CONCAT22(uVar3,puVar1 + 6),&local_a,unaff_SS);
  if ((char)uVar2 == '\0') {
    (puVar1 + 6)[0] = 0;
    (puVar1 + 6)[1] = 0;
  }
  local_a = *(long *)(*param_2 + 0x2c);
  uStack_6 = *(undefined4 *)(*param_2 + 0x30);
  uVar2 = FUN_1090_0164((uint *)CONCAT22(uVar3,puVar1 + 4),&local_a,unaff_SS);
  if ((char)uVar2 == '\0') {
    (puVar1 + 4)[0] = 0;
    (puVar1 + 4)[1] = 0;
  }
  return;
}


