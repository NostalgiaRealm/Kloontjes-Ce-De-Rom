
/* ==== FUN_1000b8e0 @ 1000b8e0 ==== 
 * signature: int __stdcall FUN_1000b8e0(int * param_1, int * param_2, int * param_3, undefined4 param_4, uint param_5, char * param_6, undefined4 * param_7)
 * body: 1000b8e0-1000bbf2
 */

/* WARNING: Removing unreachable block (ram,0x1000b9ca) */

int FUN_1000b8e0(int *param_1,int *param_2,int *param_3,undefined4 param_4,uint param_5,
                char *param_6,undefined4 *param_7)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  LPVOID pvVar4;
  int iVar5;
  HGLOBAL hMem;
  int *local_334;
  int *local_330;
  SIZE_T SStack_32c;
  undefined1 auStack_328 [4];
  undefined1 auStack_324 [4];
  undefined1 auStack_320 [8];
  undefined4 local_318;
  int *local_314;
  undefined4 local_310;
  char acStack_30c [260];
  WCHAR aWStack_208 [260];
  
  iVar5 = 0;
  hMem = (HGLOBAL)0x0;
  bVar2 = false;
  local_330 = (int *)0x0;
  local_334 = (int *)0x0;
  if ((param_5 & 1) == 0) {
    if ((param_5 & 2) == 0) {
      if ((param_5 & 0x10000) != 0) {
        iVar3 = *param_3;
        *param_7 = 0x10000;
        param_7[1] = param_3;
        param_7[2] = 0;
        (**(code **)(iVar3 + 4))(param_3);
LAB_1000b9bb:
        if (param_3 != (int *)0x0) {
          (**(code **)(*param_3 + 8))(param_3);
        }
        goto LAB_1000bbc2;
      }
      if ((param_5 & 4) != 0) {
        local_318 = 0x10000;
        *param_7 = 4;
        local_314 = param_3;
        local_310 = 0;
        param_7[2] = 0;
        iVar3 = FUN_10005320(param_1,&DAT_1001bca0,&local_318,param_7 + 1);
        goto joined_r0x1000bb90;
      }
      iVar3 = -0x7ffbff9c;
    }
    else {
      iVar3 = (**(code **)(*param_1 + 0xc))(param_1,&DAT_1001b4a8,&DAT_1001b4f8,&local_330);
      if (((((iVar3 == 0) &&
            (iVar3 = (**(code **)(*local_330 + 0x18))(local_330,1,param_4,&local_334), iVar3 == 0))
           && (iVar3 = (**(code **)(*local_334 + 0x10))(local_334,0,8,auStack_320), iVar3 == 0)) &&
          ((iVar3 = (**(code **)(*local_334 + 0xc))(local_334,auStack_324,auStack_328), iVar3 == 0
           && (iVar3 = FUN_1000c530(param_1,param_6,(int)auStack_320,0,0x208,aWStack_208,0x104,
                                    acStack_30c), iVar3 == 0)))) &&
         (iVar3 = FUN_1000c170(param_1,param_2,param_3,acStack_30c), iVar3 == 0)) {
        *param_7 = 2;
        param_7[2] = 0;
        iVar3 = FUN_1000ad30(param_2,aWStack_208);
joined_r0x1000bb90:
        if (iVar3 == 0) goto LAB_1000b9bb;
      }
    }
  }
  else {
    iVar1 = *param_3;
    iVar3 = (**(code **)(iVar1 + 0xc))(param_3,0,1);
    if (iVar3 == 0) {
      bVar2 = true;
      iVar3 = (**(code **)(iVar1 + 0x28))(param_3,&SStack_32c);
      if (iVar3 == 0) {
        hMem = GlobalAlloc(0x2002,SStack_32c);
        if (hMem == (HGLOBAL)0x0) {
          iVar3 = -0x7ffbfffe;
        }
        else {
          *param_7 = 1;
          param_7[1] = hMem;
          param_7[2] = 0;
          pvVar4 = GlobalLock(hMem);
          if (pvVar4 == (LPVOID)0x0) {
            iVar3 = -0x7ffbfffe;
          }
          else {
            iVar3 = (**(code **)(iVar1 + 0x14))(param_3,pvVar4,SStack_32c,0);
            if (iVar3 == 0) {
              GlobalUnlock(hMem);
              iVar3 = (**(code **)(iVar1 + 0x10))(param_3);
              goto joined_r0x1000bb90;
            }
          }
        }
      }
    }
  }
  if (hMem != (HGLOBAL)0x0) {
    GlobalFree(hMem);
  }
  iVar5 = iVar3;
  if ((param_3 != (int *)0x0) && (bVar2)) {
    (**(code **)(*param_3 + 0x10))(param_3);
  }
LAB_1000bbc2:
  if (local_330 != (int *)0x0) {
    (**(code **)(*local_330 + 8))(local_330);
  }
  if (local_334 != (int *)0x0) {
    (**(code **)(*local_334 + 8))(local_334);
  }
  return iVar5;
}


