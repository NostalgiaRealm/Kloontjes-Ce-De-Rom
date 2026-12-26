
/* ==== FUN_004e206c @ 004e206c ==== 
 * signature: undefined __thiscall FUN_004e206c(void * this, undefined4 param_1)
 * body: 004e206c-004e2092
 */

void __thiscall FUN_004e206c(void *this,undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 unaff_ESI;
  
  piVar1 = *(int **)((int)this + 0xc2);
  iVar2 = (**(code **)(*piVar1 + 0x48))(piVar1,param_1);
  if (iVar2 != 0) {
    piVar1 = *(int **)((int)this + 0xc2);
    (**(code **)(*piVar1 + 0x48))(piVar1,unaff_ESI);
  }
  return;
}


