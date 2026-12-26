
/* ==== FUN_00492dc5 @ 00492dc5 ==== 
 * signature: undefined4 __stdcall FUN_00492dc5(short * param_1, undefined1 * param_2)
 * body: 00492dc5-00492e80
 */

undefined4 FUN_00492dc5(short *param_1,undefined1 *param_2)

{
  short sVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  
  if (param_2 != (undefined1 *)0x0) {
    *param_2 = 1;
  }
  sVar1 = *param_1;
  if ((((sVar1 < 1) || (*(short *)(*(int *)*DAT_0052d490 + 8) < sVar1)) || (param_1[1] < 1)) ||
     (*(short *)(*(short *)(sVar1 * 0x18 + 8 + *(int *)*DAT_0052d490) * 0x168 + 0xe + *DAT_0052a134)
      < param_1[1])) {
    if ((param_1[1] < 0x7d01) && (0 < param_1[1])) goto LAB_00492e65;
  }
  else {
    iVar3 = FUN_0041701e(*(undefined4 *)param_1);
    iVar4 = FUN_0041701e(*(undefined4 *)param_1);
    cVar2 = FUN_004bdc0c((short)*(char *)(iVar4 + 0xe));
    if (cVar2 != '\0') {
      FUN_0041f786(*(undefined4 *)param_1);
      return *(undefined4 *)(iVar3 + 0x14);
    }
    if (*(char *)(iVar3 + 0xe) == '\0') {
LAB_00492e65:
      FUN_004177fc(3,*(undefined4 *)param_1,0x11,0,(uint *)0x0,0);
      iVar3 = FUN_0041701e(*(undefined4 *)param_1);
      return *(undefined4 *)(iVar3 + 0x14);
    }
  }
  if (param_2 != (undefined1 *)0x0) {
    *param_2 = 0;
  }
  return 0;
}


