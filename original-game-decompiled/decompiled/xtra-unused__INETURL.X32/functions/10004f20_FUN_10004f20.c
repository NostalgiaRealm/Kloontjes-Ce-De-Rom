
/* ==== FUN_10004f20 @ 10004f20 ==== 
 * signature: undefined __cdecl FUN_10004f20(int param_1)
 * body: 10004f20-10005035
 */

void __cdecl FUN_10004f20(int param_1)

{
  int *piVar1;
  char cVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  char *pcVar6;
  
  iVar5 = -1;
  pcVar6 = (char *)(param_1 + 0x1dbc);
  do {
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    cVar2 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar2 != '\0');
  piVar1 = (int *)(param_1 + 0x1e00);
  if (iVar5 == -2) {
    uVar3 = FUN_10001a90((void *)*piVar1,(LPCSTR)(param_1 + 0x94),(char *)(param_1 + 0x1114),
                         (char *)(param_1 + 0x1154),0x15);
  }
  else {
    uVar3 = FUN_100024d0((void *)*piVar1,*(undefined4 *)(param_1 + 0x1dfc),
                         (LPCSTR)(param_1 + 0x1dbc));
  }
  switch(uVar3) {
  case 0:
    *(undefined4 *)(param_1 + 0x18) = 0;
    break;
  case 1:
    *(undefined4 *)(param_1 + 0x18) = 0x80041044;
    break;
  case 2:
    *(undefined4 *)(param_1 + 0x18) = 0x80041032;
    break;
  case 3:
    iVar5 = *(int *)(*piVar1 + 0x41c);
    if (iVar5 < 0x213) {
      if (iVar5 == 0x212) {
        *(undefined4 *)(param_1 + 0x18) = 0x8004103d;
        break;
      }
      if (iVar5 == -1) {
        *(undefined4 *)(param_1 + 0x18) = 0x80041038;
        break;
      }
      if (iVar5 == 0) {
        *(undefined4 *)(param_1 + 0x18) = 0x8004103a;
        break;
      }
    }
    else if (iVar5 == 0x226) {
      *(undefined4 *)(param_1 + 0x18) = 0x80041045;
      break;
    }
    *(undefined4 *)(param_1 + 0x18) = 0x80041038;
    break;
  default:
    *(undefined4 *)(param_1 + 0x18) = 0x80041038;
  }
  piVar4 = (int *)(param_1 + 0x18);
  if (*piVar4 == 0) {
    FUN_10001f90((void *)*piVar1,(byte *)(param_1 + 0x114),FUN_10004990,piVar4);
    return;
  }
  FUN_10004990(0,0,piVar4);
  return;
}


