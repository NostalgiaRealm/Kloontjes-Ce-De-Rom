
/* ==== FUN_1000fac0 @ 1000fac0 ==== 
 * signature: undefined __cdecl FUN_1000fac0(undefined4 param_1, int * param_2)
 * body: 1000fac0-1000fb71
 */

void __cdecl FUN_1000fac0(undefined4 param_1,int *param_2)

{
  int iVar1;
  int *unaff_ESI;
  undefined4 unaff_EDI;
  uint uVar2;
  int *piStack_2c;
  int *piStack_28;
  int **ppiStack_24;
  uint uStack_c;
  int *local_4;
  
  uVar2 = 0;
  if ((param_2 != (int *)0x0) && (piStack_28 = (int *)*param_2, piStack_28 != (int *)0x0)) {
    ppiStack_24 = &local_4;
    piStack_2c = (int *)0x1000faea;
    iVar1 = (**(code **)(*piStack_28 + 0x20))();
    if (iVar1 == 0) {
      if (uStack_c != 0) {
        do {
          piStack_2c = (int *)&stack0xffffffec;
          iVar1 = (**(code **)(*(int *)*param_2 + 0x24))((int *)*param_2,uVar2,0,0);
          if (iVar1 != 0) {
            return;
          }
          iVar1 = (**(code **)(*(int *)*param_2 + 0x14))((int *)*param_2,3,&piStack_2c,4,piStack_28)
          ;
          piStack_2c = unaff_ESI;
          if (iVar1 != 0) {
            piStack_2c = (int *)0x0;
          }
          unaff_ESI = piStack_2c;
          if (piStack_2c != (int *)0x0) {
            (**(code **)(*local_4 + 0x14))(local_4);
            unaff_ESI = (int *)0x0;
            (**(code **)(*(int *)*param_2 + 0x18))((int *)*param_2,3,&stack0xffffffe8,4,unaff_EDI);
          }
          uVar2 = uVar2 + 1;
        } while (uVar2 < uStack_c);
      }
      piStack_2c = (int *)*param_2;
      (**(code **)(*piStack_2c + 8))();
      *param_2 = 0;
    }
  }
  return;
}


