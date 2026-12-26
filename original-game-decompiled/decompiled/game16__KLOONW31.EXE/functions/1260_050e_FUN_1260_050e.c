
/* ==== FUN_1260_050e @ 1260:050e ==== 
 * signature: int * __stdcall16far FUN_1260_050e(undefined4 param_1, int * param_2, int param_3)
 * body: 1260:050e-1260:05ea
 */

int * __stdcall16far FUN_1260_050e(undefined4 param_1,int *param_2,int param_3)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  ulong *puVar4;
  ulong *puVar5;
  ulong *puVar6;
  int *piVar7;
  int *local_a;
  undefined2 uStack_8;
  
  local_a = (int *)0x0;
  uStack_8 = 0;
  uVar1 = *(undefined2 *)&DAT_1628_0b64;
  *(undefined2 *)&DAT_1628_0b64 = 0;
  puVar4 = FUN_10b0_082c(param_3,0x64637462);
  if (puVar4 != (ulong *)0x0) {
    FUN_10f8_0102(puVar4);
  }
  puVar5 = FUN_10b0_082c(param_3,0x444c4f47);
  if ((int)((ulong)puVar5 >> 0x10) != 0 || (ulong *)puVar5 != (ulong *)0x0) {
    uVar3 = (undefined2)(*puVar5 >> 0x10);
    puVar2 = (undefined4 *)(undefined4 *)*puVar5;
    puVar6 = FUN_1260_00fe(*(int *)((int)puVar2 + 0x12),0x4449544c);
    piVar7 = FUN_1260_0334(*(undefined2 *)((int)puVar2 + 0x12),
                           CONCAT11((char)((uint)(puVar2 + 5) >> 8),puVar4 != (ulong *)0x0),puVar6,
                           *(undefined4 *)((int)puVar2 + 0xe),*(undefined1 *)(puVar2 + 3),
                           (int)param_1,
                           CONCAT22(*(undefined2 *)(puVar2 + 2),(int)((ulong)param_1 >> 0x10)),
                           *(char *)((int)puVar2 + 10),puVar2 + 5,uVar3,puVar2,uVar3,(int *)param_2,
                           (uint *)((ulong)param_2 >> 0x10));
    uStack_8 = (undefined2)((ulong)piVar7 >> 0x10);
    local_a = (int *)piVar7;
    FUN_10f8_0102(puVar5);
    *(undefined2 *)&DAT_1628_0b64 = uVar1;
  }
  return (int *)CONCAT22(uStack_8,local_a);
}


