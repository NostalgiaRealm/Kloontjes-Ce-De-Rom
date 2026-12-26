
/* ==== FUN_0041fd90 @ 0041fd90 ==== 
 * signature: undefined1 __stdcall FUN_0041fd90(undefined4 param_1, uint * param_2, short param_3)
 * body: 0041fd90-0041fe1a
 */

undefined1 FUN_0041fd90(undefined4 param_1,uint *param_2,short param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  uint local_c;
  undefined1 local_5;
  
  piVar1 = (int *)FUN_0043ac8d(&local_c);
  local_5 = 1;
  FUN_0043a5f7(piVar1,param_2,param_3,'\x01');
  do {
    do {
      uVar2 = FUN_0043af68((int)piVar1);
      if ((char)uVar2 != '\0') goto LAB_0041fe07;
      FUN_0043b1d1(piVar1);
    } while (*(short *)((int)piVar1 + 0x5f1a) < 1);
    piVar4 = piVar1 + 6;
    piVar5 = piVar1 + 0x3ea;
    for (iVar3 = 0x2f4; iVar3 != 0; iVar3 = iVar3 + -1) {
      *piVar5 = *piVar4;
      piVar4 = piVar4 + 1;
      piVar5 = piVar5 + 1;
    }
    FUN_004a767a((void *)0x0,(int)piVar1,param_3);
    uVar2 = FUN_0041ff23(param_1,(int)(piVar1 + 0x3ea),piVar1 + 3000);
  } while ((char)uVar2 != '\0');
  local_5 = 0;
LAB_0041fe07:
  FUN_0043aca2(local_c);
  return local_5;
}


