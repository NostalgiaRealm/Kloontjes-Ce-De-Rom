
/* ==== FUN_100014f0 @ 100014f0 ==== 
 * signature: int * __fastcall FUN_100014f0(void * param_1)
 * body: 100014f0-1000158a
 */

int * __fastcall FUN_100014f0(void *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  void *this;
  int *piVar6;
  void *pvVar7;
  undefined4 uVar8;
  
  piVar2 = (int *)FUN_10001440((int)param_1);
  piVar2 = (int *)(**(code **)(*piVar2 + 0x1c))();
  piVar2 = (int *)*piVar2;
  iVar3 = (**(code **)(*piVar2 + 0x20))();
  if (iVar3 != 0) {
    FUN_10003a90(piVar2[2]);
    piVar1 = *(int **)(piVar2[2] + 0x3c);
    piVar4 = (int *)FUN_100014a0(param_1,(int)piVar2);
    while ((piVar4 != (int *)0x0 &&
           (puVar5 = (undefined4 *)(**(code **)(*piVar4 + 0x1c))(), (int *)*puVar5 == piVar2))) {
      this = (void *)FUN_1000b70f(0x34);
      piVar6 = (int *)0x0;
      if (this != (void *)0x0) {
        uVar8 = 0;
        pvVar7 = param_1;
        puVar5 = (undefined4 *)(**(code **)(*piVar4 + 0x14))();
        piVar6 = FUN_10001000(this,puVar5,pvVar7,uVar8);
      }
      (**(code **)(*piVar1 + 0x14))(piVar6);
      piVar4 = (int *)piVar4[7];
    }
    return piVar1;
  }
  return (int *)0x0;
}


