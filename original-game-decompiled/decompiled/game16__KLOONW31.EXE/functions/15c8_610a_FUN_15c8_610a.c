
/* ==== FUN_15c8_610a @ 15c8:610a ==== 
 * signature: undefined __stdcall16far FUN_15c8_610a(int * param_1, undefined2 param_2)
 * body: 15c8:610a-15c8:617e
 */

void __stdcall16far FUN_15c8_610a(int *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  
  FUN_15c8_5f6c(*(long *)((int)*(undefined4 *)param_1 + 4),(int)*(undefined4 *)(param_1 + 2),
                (int)((ulong)*(undefined4 *)(param_1 + 2) >> 0x10),param_1,param_2);
  uVar3 = (undefined2)((ulong)*(undefined4 *)param_1 >> 0x10);
  iVar2 = (int)*(undefined4 *)param_1;
  puVar1 = (undefined2 *)*(int *)(iVar2 + 0x3c);
  iVar2 = *(int *)(iVar2 + 0x3e);
  if (iVar2 != 0 || puVar1 != (undefined2 *)0x0) {
    FUN_1010_03d6((int *)0x0,0,(undefined2 *)CONCAT22(iVar2,puVar1));
    FUN_1068_03d0((undefined2 *)CONCAT22(iVar2,puVar1));
    FUN_1370_2022();
    FUN_1010_0404();
  }
  return;
}


