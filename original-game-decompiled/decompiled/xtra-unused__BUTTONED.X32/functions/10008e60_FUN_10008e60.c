
/* ==== FUN_10008e60 @ 10008e60 ==== 
 * signature: undefined4 __cdecl FUN_10008e60(int param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 10008e60-100090f1
 */

undefined4 __cdecl FUN_10008e60(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  HGLOBAL pvVar1;
  HGDIOBJ pvVar2;
  
  if (param_4 == 1) {
    pvVar1 = *(HGLOBAL *)(*(int *)(param_1 + 4) + 300);
    if (pvVar1 != (HGLOBAL)0x0) {
      GlobalFree(pvVar1);
    }
    pvVar2 = *(HGDIOBJ *)(*(int *)(param_1 + 4) + 0x130);
    if (pvVar2 != (HGDIOBJ)0x0) {
      DeleteObject(pvVar2);
    }
    *(undefined4 *)(*(int *)(param_1 + 4) + 300) = param_2;
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x130) = param_3;
    return 0;
  }
  if (param_4 == 2) {
    pvVar1 = *(HGLOBAL *)(*(int *)(param_1 + 4) + 0x134);
    if (pvVar1 != (HGLOBAL)0x0) {
      GlobalFree(pvVar1);
    }
    pvVar2 = *(HGDIOBJ *)(*(int *)(param_1 + 4) + 0x138);
    if (pvVar2 != (HGDIOBJ)0x0) {
      DeleteObject(pvVar2);
    }
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x134) = param_2;
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x138) = param_3;
    return 0;
  }
  if (param_4 == 3) {
    pvVar1 = *(HGLOBAL *)(*(int *)(param_1 + 4) + 0x13c);
    if (pvVar1 != (HGLOBAL)0x0) {
      GlobalFree(pvVar1);
    }
    pvVar2 = *(HGDIOBJ *)(*(int *)(param_1 + 4) + 0x140);
    if (pvVar2 != (HGDIOBJ)0x0) {
      DeleteObject(pvVar2);
    }
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x13c) = param_2;
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x140) = param_3;
    return 0;
  }
  if (param_4 == 4) {
    pvVar1 = *(HGLOBAL *)(*(int *)(param_1 + 4) + 0x144);
    if (pvVar1 != (HGLOBAL)0x0) {
      GlobalFree(pvVar1);
    }
    pvVar2 = *(HGDIOBJ *)(*(int *)(param_1 + 4) + 0x148);
    if (pvVar2 != (HGDIOBJ)0x0) {
      DeleteObject(pvVar2);
    }
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x144) = param_2;
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x148) = param_3;
    return 0;
  }
  if (param_4 == 5) {
    pvVar1 = *(HGLOBAL *)(*(int *)(param_1 + 4) + 0x14c);
    if (pvVar1 != (HGLOBAL)0x0) {
      GlobalFree(pvVar1);
    }
    pvVar2 = *(HGDIOBJ *)(*(int *)(param_1 + 4) + 0x150);
    if (pvVar2 != (HGDIOBJ)0x0) {
      DeleteObject(pvVar2);
    }
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x14c) = param_2;
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x150) = param_3;
    return 0;
  }
  if (param_4 == 6) {
    pvVar1 = *(HGLOBAL *)(*(int *)(param_1 + 4) + 0x154);
    if (pvVar1 != (HGLOBAL)0x0) {
      GlobalFree(pvVar1);
    }
    pvVar2 = *(HGDIOBJ *)(*(int *)(param_1 + 4) + 0x158);
    if (pvVar2 != (HGDIOBJ)0x0) {
      DeleteObject(pvVar2);
    }
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x154) = param_2;
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x158) = param_3;
    return 0;
  }
  if (param_4 == 7) {
    pvVar1 = *(HGLOBAL *)(*(int *)(param_1 + 4) + 0x15c);
    if (pvVar1 != (HGLOBAL)0x0) {
      GlobalFree(pvVar1);
    }
    pvVar2 = *(HGDIOBJ *)(*(int *)(param_1 + 4) + 0x160);
    if (pvVar2 != (HGDIOBJ)0x0) {
      DeleteObject(pvVar2);
    }
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x15c) = param_2;
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x160) = param_3;
    return 0;
  }
  if (param_4 == 8) {
    pvVar1 = *(HGLOBAL *)(*(int *)(param_1 + 4) + 0x164);
    if (pvVar1 != (HGLOBAL)0x0) {
      GlobalFree(pvVar1);
    }
    pvVar2 = *(HGDIOBJ *)(*(int *)(param_1 + 4) + 0x168);
    if (pvVar2 != (HGDIOBJ)0x0) {
      DeleteObject(pvVar2);
    }
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x164) = param_2;
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x168) = param_3;
    return 0;
  }
  return 0x66;
}


