
/* ==== FUN_00413e52 @ 00413e52 ==== 
 * signature: uint __stdcall FUN_00413e52(int * param_1, uint * param_2)
 * body: 00413e52-00413f48
 */

uint FUN_00413e52(int *param_1,uint *param_2)

{
  undefined4 uVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  short sStack_12;
  short sStack_a;
  undefined2 local_8;
  short sStack_6;
  
  uVar1 = FUN_00416183(0xffff,0);
  local_8 = (undefined2)uVar1;
  sStack_6 = (short)((uint)uVar1 >> 0x10);
  while (piVar2 = FUN_004b835e(CONCAT22(sStack_6,local_8),0), piVar2 != (int *)0x0) {
    uVar3 = FUN_00413de3(param_1,piVar2);
    if ((char)uVar3 != '\0') goto LAB_00413f37;
    sStack_6 = sStack_6 + -1;
  }
  sStack_6 = -0x65;
  piVar2 = FUN_004b835e(CONCAT22(0xff9b,local_8),0);
  uVar3 = FUN_00413de3(param_1,piVar2);
  if ((char)uVar3 == '\0') {
    sStack_6 = -100;
    piVar2 = FUN_004b835e(CONCAT22(0xff9c,local_8),0);
    uVar3 = FUN_00413de3(param_1,piVar2);
    if ((char)uVar3 == '\0') {
      uVar1 = FUN_004b38a9(4);
      sStack_a = (short)((uint)uVar1 >> 0x10);
      uVar3 = DAT_00531a3e;
      sStack_12 = sStack_a;
      do {
        DAT_00531a3e = uVar3;
        if (sStack_12 == 0) {
          *param_2 = uVar3;
          return uVar3 & 0xffffff00;
        }
        uVar4 = FUN_0041f7c6(uVar1,&sStack_a);
        if ((char)uVar4 != '\0') {
          iVar5 = FUN_0041701e(uVar1);
          uVar3 = FUN_00413de3(param_1,*(int **)(iVar5 + 0x14));
          FUN_0041f71c(uVar1,sStack_a);
          if ((char)uVar3 != '\0') {
            local_8 = (undefined2)uVar1;
            sStack_6 = (short)((uint)uVar1 >> 0x10);
            break;
          }
        }
        uVar1 = FUN_004b38ff(uVar1,4);
        sStack_12 = (short)((uint)uVar1 >> 0x10);
        uVar3 = DAT_00531a3e;
      } while( true );
    }
  }
LAB_00413f37:
  *param_2 = CONCAT22(sStack_6,local_8);
  return CONCAT31((int3)(CONCAT22(sStack_6,local_8) >> 8),1);
}


