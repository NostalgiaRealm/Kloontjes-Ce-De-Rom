
/* ==== FUN_15d8_0c32 @ 15d8:0c32 ==== 
 * signature: undefined __stdcall16far FUN_15d8_0c32(int param_1)
 * body: 15d8:0c32-15d8:0cb9
 */

void __stdcall16far FUN_15d8_0c32(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  
  iVar2 = param_1 * 0x114 + (int)DAT_1628_25c2;
  uVar1 = DAT_1628_25c2._2_2_;
  if (*(int *)((int)DAT_1628_25c2 + 0x9be) != 0) {
    piVar3 = (int *)(iVar2 + 0xd6);
    uVar4 = 0;
    do {
      if (piVar3[1] != 0 || (long *)*piVar3 != (long *)0x0) {
        FUN_1058_0774((long *)CONCAT22(piVar3[1],(long *)*piVar3));
        piVar3[0] = 0;
        piVar3[1] = 0;
        *(undefined4 *)(iVar2 + 0xca) = 0;
      }
      piVar3 = piVar3 + 2;
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)((int)DAT_1628_25c2 + 0x9be));
  }
  FUN_15d8_0c0c(iVar2 + 6,uVar1);
  return;
}


