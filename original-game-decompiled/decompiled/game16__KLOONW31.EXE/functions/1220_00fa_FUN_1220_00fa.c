
/* ==== FUN_1220_00fa @ 1220:00fa ==== 
 * signature: undefined __stdcall16far FUN_1220_00fa(undefined4 * param_1)
 * body: 1220:00fa-1220:017d
 */

void __stdcall16far FUN_1220_00fa(undefined4 *param_1)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  puVar5 = (undefined4 *)param_1;
  if ((*(byte *)((int)puVar5 + 5) & 0x80) == 0) {
    uVar4 = FUN_1218_08c4(1,CONCAT22(uVar6,(int)puVar5 + 6));
    *(uint *)(puVar5 + 1) = uVar4;
  }
  else {
    puVar2 = (undefined4 *)*param_1;
    uVar1 = *(undefined2 *)((int)(undefined4 *)puVar2 + 2);
    iVar3 = (int)*puVar2;
    uVar7 = (undefined2)((ulong)*puVar2 >> 0x10);
    uVar4 = FUN_1218_08c4(*(uint *)(iVar3 + 0x20),
                          (undefined4 *)CONCAT22(uVar1,(undefined4 *)(iVar3 + 6)));
    *(uint *)(iVar3 + 4) = uVar4 | 0x8000;
    *(uint *)(puVar5 + 1) = uVar4 | 0x8000;
    *(undefined4 *)((int)puVar5 + 6) = *(undefined4 *)(iVar3 + 6);
    *(undefined4 *)((int)puVar5 + 10) = *(undefined4 *)(iVar3 + 10);
  }
  FUN_1090_0338(*(uint *)(puVar5 + 1),(int *)CONCAT22(uVar6,(int *)((int)puVar5 + 6)));
  return;
}


