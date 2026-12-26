
/* ==== FUN_1298_1660 @ 1298:1660 ==== 
 * signature: int * __stdcall16far FUN_1298_1660(long param_1, int * param_2, int param_3)
 * body: 1298:1660-1298:16cd
 */

int * __stdcall16far FUN_1298_1660(long param_1,int *param_2,int param_3)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  ulong *puVar3;
  int *piVar4;
  
  puVar3 = FUN_10b0_082c(param_3,0x57494e44);
  puVar1 = *(undefined4 **)puVar3;
  uVar2 = *(undefined2 *)((int)(ulong *)puVar3 + 2);
  piVar4 = FUN_10f8_0ad2(*(undefined4 *)((int)puVar1 + 0xe),*(undefined1 *)(puVar1 + 3),param_1,
                         *(uint *)(puVar1 + 2),*(byte *)((int)puVar1 + 10),
                         (byte *)CONCAT22(uVar2,(byte *)((int)puVar1 + 0x12)),puVar1,uVar2,param_2,0
                        );
  FUN_10f8_0102(puVar3);
  return piVar4;
}


