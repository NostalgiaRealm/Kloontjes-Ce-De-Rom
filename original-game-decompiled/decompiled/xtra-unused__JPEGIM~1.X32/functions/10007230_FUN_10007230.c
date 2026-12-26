
/* ==== FUN_10007230 @ 10007230 ==== 
 * signature: undefined __cdecl FUN_10007230(int param_1)
 * body: 10007230-10007271
 */

void __cdecl FUN_10007230(int param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *(int *)(param_1 + 0x18c);
  if (*(int *)(iVar1 + 0x10) != 0) {
    if (*(char *)(param_1 + 0x49) != '\0') {
      uVar2 = FUN_100078d0(param_1);
      if ((char)uVar2 != '\0') {
        *(code **)(iVar1 + 0xc) = FUN_100079d0;
        goto LAB_10007265;
      }
    }
    *(code **)(iVar1 + 0xc) = FUN_10007710;
  }
LAB_10007265:
  *(undefined4 *)(param_1 + 0x90) = 0;
  return;
}


