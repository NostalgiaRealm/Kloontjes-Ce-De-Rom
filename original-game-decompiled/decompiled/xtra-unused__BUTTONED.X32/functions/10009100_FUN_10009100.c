
/* ==== FUN_10009100 @ 10009100 ==== 
 * signature: undefined4 __cdecl FUN_10009100(int param_1, HGLOBAL param_2, undefined4 param_3, int param_4)
 * body: 10009100-1000932f
 */

undefined4 __cdecl FUN_10009100(int param_1,HGLOBAL param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  HGLOBAL *ppvVar4;
  HGLOBAL local_40 [4];
  HGLOBAL local_30;
  HGDIOBJ local_2c;
  HGLOBAL local_28;
  HGDIOBJ local_24;
  HGLOBAL local_20;
  HGDIOBJ local_1c;
  HGLOBAL local_18;
  HGDIOBJ local_14;
  HGLOBAL local_10;
  HGDIOBJ local_c;
  HGLOBAL local_8;
  HGDIOBJ local_4;
  
  uVar2 = 0;
  puVar3 = *(undefined4 **)(*(int *)(param_1 + 4) + 0x1c);
  if (puVar3 != (undefined4 *)0x0) {
    ppvVar4 = local_40;
    for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
      *ppvVar4 = (HGLOBAL)*puVar3;
      puVar3 = puVar3 + 1;
      ppvVar4 = ppvVar4 + 1;
    }
    if (param_4 == 1) {
      if (local_40[0] != (HGLOBAL)0x0) {
        GlobalFree(local_40[0]);
      }
      if (local_40[1] != (HGDIOBJ)0x0) {
        DeleteObject(local_40[1]);
      }
      local_40[0] = param_2;
      local_40[1] = (HGLOBAL)param_3;
    }
    else if (param_4 == 2) {
      if (local_40[2] != (HGLOBAL)0x0) {
        GlobalFree(local_40[2]);
      }
      if (local_40[3] != (HGDIOBJ)0x0) {
        DeleteObject(local_40[3]);
      }
      local_40[2] = param_2;
      local_40[3] = (HGLOBAL)param_3;
    }
    else if (param_4 == 3) {
      if (local_30 != (HGLOBAL)0x0) {
        GlobalFree(local_30);
      }
      if (local_2c != (HGDIOBJ)0x0) {
        DeleteObject(local_2c);
      }
      local_30 = param_2;
      local_2c = (HGDIOBJ)param_3;
    }
    else if (param_4 == 4) {
      if (local_28 != (HGLOBAL)0x0) {
        GlobalFree(local_28);
      }
      if (local_24 != (HGDIOBJ)0x0) {
        DeleteObject(local_24);
      }
      local_28 = param_2;
      local_24 = (HGDIOBJ)param_3;
    }
    else if (param_4 == 5) {
      if (local_20 != (HGLOBAL)0x0) {
        GlobalFree(local_20);
      }
      if (local_1c != (HGDIOBJ)0x0) {
        DeleteObject(local_1c);
      }
      local_20 = param_2;
      local_1c = (HGDIOBJ)param_3;
    }
    else if (param_4 == 6) {
      if (local_18 != (HGLOBAL)0x0) {
        GlobalFree(local_18);
      }
      if (local_14 != (HGDIOBJ)0x0) {
        DeleteObject(local_14);
      }
      local_18 = param_2;
      local_14 = (HGDIOBJ)param_3;
    }
    else if (param_4 == 7) {
      if (local_10 != (HGLOBAL)0x0) {
        GlobalFree(local_10);
      }
      if (local_c != (HGDIOBJ)0x0) {
        DeleteObject(local_c);
      }
      local_10 = param_2;
      local_c = (HGDIOBJ)param_3;
    }
    else if (param_4 == 8) {
      if (local_8 != (HGLOBAL)0x0) {
        GlobalFree(local_8);
      }
      if (local_4 != (HGDIOBJ)0x0) {
        DeleteObject(local_4);
      }
      local_8 = param_2;
      local_4 = (HGDIOBJ)param_3;
    }
    else {
      uVar2 = 0x66;
    }
    ppvVar4 = local_40;
    puVar3 = *(undefined4 **)(*(int *)(param_1 + 4) + 0x1c);
    for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *ppvVar4;
      ppvVar4 = ppvVar4 + 1;
      puVar3 = puVar3 + 1;
    }
  }
  return uVar2;
}


