
/* ==== FUN_004214ba @ 004214ba ==== 
 * signature: undefined __stdcall FUN_004214ba(undefined4 * param_1)
 * body: 004214ba-0042152b
 */

void FUN_004214ba(undefined4 *param_1)

{
  ushort uVar1;
  int *piVar2;
  
  piVar2 = (int *)*param_1;
  if ((*(byte *)((int)piVar2 + 0xd) & 8) == 0) {
    FUN_004176d1(param_1,0x10);
    FUN_004176d1(param_1,8);
  }
  else {
    DAT_0052e600 = 0;
  }
  *(int *)((int)param_1 + 0x1a) = (int)DAT_0052e600;
  if ((DAT_0052e600 == 0) && (*(char *)((int)piVar2 + 0xe) != '\0')) {
    uVar1 = *(ushort *)(piVar2 + 3);
    if ((uVar1 & 0x800) == 0) {
      *(undefined4 *)((int)param_1 + 0x1a) = 0xffffffff;
    }
    else {
      if (*(int *)((int)param_1 + 10) == 1) {
        *(ushort *)(piVar2 + 3) = uVar1 | 0x10;
      }
      FUN_0041f909(piVar2,param_1[1]);
    }
  }
  return;
}


