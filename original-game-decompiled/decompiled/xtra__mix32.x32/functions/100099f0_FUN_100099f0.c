
/* ==== FUN_100099f0 @ 100099f0 ==== 
 * signature: int __stdcall FUN_100099f0(int param_1, int param_2, int param_3)
 * body: 100099f0-10009b64
 */

int FUN_100099f0(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (*(char *)(param_1 + 300) != '\0') {
    return -0x7ffbffaf;
  }
  if ((param_2 < 0) || (2 < param_2)) {
    return -0x7ffbffab;
  }
  if (param_2 == 0) {
    if (*(char *)(param_1 + 0x12e) == '\0') {
      return -0x7ffbffab;
    }
  }
  else if (param_2 == 1) {
    if ((*(char *)(param_1 + 0x12e) == '\0') || (*(char *)(param_1 + 0x12f) == '\0')) {
      return -0x7ffbffab;
    }
  }
  else {
    if (param_2 != 2) {
      return -0x7ffbffab;
    }
    if (*(char *)(param_1 + 0x12f) == '\0') {
      return -0x7ffbffab;
    }
  }
  if ((param_3 < 0) || (2 < param_3)) {
    return -0x7ffbffaa;
  }
  if (*(int *)(param_1 + 0x10) == 0) {
    if (*(char *)(param_1 + 0x12d) == '\0') {
      iVar1 = FUN_100096c0(*(undefined4 *)(*(int *)(param_1 + 4) + 8),0,(LPCSTR)(param_1 + 0x1c));
      if (iVar1 != 0) {
        return iVar1;
      }
      *(undefined1 *)(param_1 + 0x12d) = 1;
      goto LAB_10009adf;
    }
  }
  else {
LAB_10009adf:
    if (*(char *)(param_1 + 0x12d) == '\0') {
      *(undefined4 *)(param_1 + 0x18) = 0;
      goto LAB_10009b2d;
    }
  }
  iVar1 = FUN_10008190((char *)(param_1 + 0x1c),0,(int *)(param_1 + 0x120));
  if (iVar1 != 0) {
    return iVar1;
  }
  iVar1 = (**(code **)(**(int **)(param_1 + 0x120) + 0xc))
                    (*(int **)(param_1 + 0x120),param_2,param_3);
  if (iVar1 != 0) {
    return iVar1;
  }
LAB_10009b2d:
  *(int *)(param_1 + 0x124) = param_2;
  *(undefined1 *)(param_1 + 300) = 1;
  *(int *)(param_1 + 0x128) = param_3;
  return 0;
}


