
/* ==== FUN_004830fe @ 004830fe ==== 
 * signature: undefined __stdcall FUN_004830fe(int * param_1, short param_2, undefined4 * param_3)
 * body: 004830fe-0048319b
 */

void FUN_004830fe(int *param_1,short param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_144 [316];
  uint *local_8;
  
  iVar1 = param_2 * 4;
  local_8 = *(uint **)(*param_1 + iVar1);
  if (local_8 != (uint *)0x0) {
    uVar2 = FUN_00482a6a(local_8);
    if ((char)uVar2 == '\0') {
      *(byte *)(*local_8 + 0x26) = *(byte *)(*local_8 + 0x26) | 0x80;
    }
    *(undefined4 *)(*param_1 + iVar1) = 0;
  }
  if ((uint *)param_3[1] == (uint *)0x0) {
    local_8 = (uint *)0x0;
  }
  else {
    FUN_004706df((int)local_144,(uint *)param_3[1]);
    FUN_0046f495((int)local_144,-1,5,0,0,&local_8);
    if (local_8 != (uint *)0x0) {
      FUN_00482728((int *)local_8);
      *param_3 = 0;
    }
  }
  *(uint **)(*param_1 + iVar1) = local_8;
  return;
}


