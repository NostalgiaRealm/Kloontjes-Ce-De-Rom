
/* ==== thunk_FUN_10015920 @ 10001681 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10015920(short param_1, short param_2, float * param_3)
 * body: 10001681-10001685
 * thunk to: FUN_10015920
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 thunk_FUN_10015920(short param_1,short param_2,float *param_3)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uStack_4;
  
  iVar5 = (int)param_2;
  _DAT_1003dfdc = *param_3;
  DAT_1003e078 = *param_3;
  bVar3 = DAT_100864cc < *param_3;
  if (0 < DAT_100864c8) {
    if (DAT_1003e078 - (float)(&DAT_1003e068)[param_1] <= _DAT_100864d0) {
      if (bVar3) {
        _DAT_100864e4 = _DAT_100864e4 + 1;
      }
    }
    else if (!bVar3) {
      bVar3 = true;
      _DAT_100864e0 = _DAT_100864e0 + 1;
    }
    (&DAT_1003e068)[param_1] = DAT_1003e078;
  }
  uVar4 = DAT_100864c0;
  iVar1 = DAT_1003dfd8;
  if (bVar3) {
    _DAT_100864d8 = _DAT_100864d8 + 1;
    switch(iVar5) {
    case 0:
      iVar5 = param_1 * 4;
      if (*(int *)(&DAT_1003e048 + param_1 * 4) < 1) {
        uStack_4 = 1;
        *(undefined4 *)(&DAT_1003e058 + iVar5) = 0;
        *(undefined4 *)(&DAT_1003e070 + iVar5) = uVar4;
      }
      else {
        *(int *)(&DAT_1003e048 + iVar5) = *(int *)(&DAT_1003e048 + param_1 * 4) + -1;
        uStack_4 = 0;
      }
      break;
    case 1:
      uStack_4 = 2;
      *(int *)(&DAT_1003e070 + param_1 * 4) = *(int *)(&DAT_1003e070 + param_1 * 4) + -1;
      break;
    case 2:
      iVar2 = *(int *)(&DAT_1003e058 + param_1 * 4);
      iVar5 = param_1 * 4;
      if (iVar2 < DAT_100864c4) {
        *(int *)(&DAT_1003e058 + iVar5) = iVar2 + 1;
        if (iVar1 < iVar2) {
          DAT_1003dfd8 = iVar2 + 1;
        }
        uStack_4 = 2;
        *(int *)(&DAT_1003e070 + iVar5) = *(int *)(&DAT_1003e070 + iVar5) + -1;
      }
      else {
        *(undefined4 *)(&DAT_1003e048 + iVar5) = DAT_100864bc;
        uStack_4 = 3;
      }
      break;
    case 3:
      iVar5 = param_1 * 4;
      if (*(int *)(&DAT_1003e048 + param_1 * 4) < 1) {
        uStack_4 = 1;
        *(undefined4 *)(&DAT_1003e058 + iVar5) = 0;
        *(undefined4 *)(&DAT_1003e070 + iVar5) = uVar4;
      }
      else {
        *(int *)(&DAT_1003e048 + iVar5) = *(int *)(&DAT_1003e048 + param_1 * 4) + -1;
        uStack_4 = 0;
      }
      break;
    default:
      DAT_10084ad4 = DAT_10084ad4 | 0x40;
      uStack_4 = 0;
    }
  }
  else {
    _DAT_100864dc = _DAT_100864dc + 1;
    if (iVar5 == 0) {
      iVar1 = *(int *)(&DAT_1003e048 + param_1 * 4);
      if (0 < iVar1) {
        *(int *)(&DAT_1003e048 + param_1 * 4) = iVar1 + -1;
      }
      uStack_4 = 0;
    }
    if (iVar5 == 3) {
      uStack_4 = 0;
    }
    if (iVar5 == 2) {
      iVar1 = param_1 * 4;
      iVar2 = *(int *)(&DAT_1003e070 + param_1 * 4);
      uStack_4 = 2;
      *(int *)(&DAT_1003e070 + iVar1) = iVar2 + -1;
      if (iVar2 < 1) {
        uStack_4 = 3;
        *(undefined4 *)(&DAT_1003e048 + iVar1) = DAT_100864bc;
      }
    }
    if (iVar5 == 1) {
      iVar5 = *(int *)(&DAT_1003e070 + param_1 * 4);
      uStack_4 = 2;
      *(int *)(&DAT_1003e070 + param_1 * 4) = iVar5 + -1;
      if (iVar5 < 1) {
        uStack_4 = 3;
      }
    }
  }
  if (DAT_10084950 != 0) {
    uStack_4 = 2;
  }
  if (DAT_1008494c != 0) {
    uStack_4 = 0;
  }
  return uStack_4;
}


