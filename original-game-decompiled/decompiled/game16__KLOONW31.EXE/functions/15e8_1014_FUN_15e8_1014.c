
/* ==== FUN_15e8_1014 @ 15e8:1014 ==== 
 * signature: int * __stdcall16far FUN_15e8_1014(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 15e8:1014-15e8:1074;15e8:1076-15e8:10ae
 */

int * __stdcall16far FUN_15e8_1014(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  undefined2 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  
  piVar4 = (int *)(*(code *)*(undefined2 *)((int)param_3 + 0x1c))();
  uVar2 = (undefined2)((ulong)piVar4 >> 0x10);
  piVar1 = (int *)piVar4;
  if (piVar4 != (int *)0x0) {
    uVar5 = (*(code *)*(undefined2 *)((int)param_3 + 0x1c))();
    iVar3 = (int)((ulong)uVar5 >> 0x10);
    piVar1[0xc] = (int)uVar5;
    piVar1[0xd] = iVar3;
    if (iVar3 == 0 && piVar1[0xc] == 0) {
      (*(code *)*(undefined2 *)((int)param_3 + 0x20))();
      return (int *)0x0;
    }
    *(ulong *)(piVar1 + 0xe) =
         CONCAT22((int)((ulong)*(undefined4 *)(piVar1 + 0xc) >> 0x10),
                  (int)*(undefined4 *)(piVar1 + 0xc) + param_1);
    *(undefined4 *)(piVar1 + 0x14) = param_2;
    *piVar4 = 0;
    FUN_15e8_0f4a((undefined4 *)CONCAT22(uVar2,piVar1 + 0x16),param_3,piVar1,uVar2);
  }
  return piVar4;
}


