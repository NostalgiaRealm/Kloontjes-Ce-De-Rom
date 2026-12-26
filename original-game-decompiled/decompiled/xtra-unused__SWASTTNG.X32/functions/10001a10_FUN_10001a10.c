
/* ==== FUN_10001a10 @ 10001a10 ==== 
 * signature: undefined __stdcall FUN_10001a10(undefined4 param_1, int * param_2, undefined4 param_3)
 * body: 10001a10-10001a92
 */

void FUN_10001a10(undefined4 param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  char *pcStack_30;
  int *piStack_2c;
  undefined4 uStack_28;
  undefined *puStack_24;
  int *piStack_20;
  undefined1 *puStack_1c;
  undefined1 local_c [4];
  undefined4 local_8;
  char *local_4;
  
  local_4 = s_Shockwave_for_Audio_Settings____100070bc;
  local_8 = 1;
  iVar2 = 0;
  do {
    puStack_1c = local_c;
    piStack_20 = (int *)&DAT_100062f0;
    puStack_24 = &DAT_100062e0;
    uStack_28 = param_3;
    piStack_2c = param_2;
    pcStack_30 = (char *)0x10001a46;
    iVar1 = (**(code **)(*param_2 + 0x1c))();
    if (iVar1 != 0) {
      return;
    }
    pcStack_30 = s_displayNameString_100070a4;
    iVar1 = (**(code **)(*piStack_20 + 0x18))
                      (piStack_20,9,*(undefined4 *)(&stack0xffffffe8 + iVar2));
    if (iVar1 != 0) {
      return;
    }
    iVar1 = (**(code **)(iRam00000000 + 0x18))
                      (0,3,(int)&pcStack_30 + iVar2,0,s_alwaysEnabled_10007094);
    if (iVar1 != 0) {
      return;
    }
    iVar2 = iVar2 + 4;
  } while (iVar2 < 4);
  return;
}


