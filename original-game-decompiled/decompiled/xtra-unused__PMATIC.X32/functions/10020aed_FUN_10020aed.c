
/* ==== FUN_10020aed @ 10020aed ==== 
 * signature: int * __thiscall FUN_10020aed(void * this, LPCSTR param_1)
 * body: 10020aed-10020bcd
 */

int * __thiscall FUN_10020aed(void *this,LPCSTR param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  CHAR local_110 [260];
  int *local_c;
  undefined4 *local_8;
  
  local_8 = *(undefined4 **)((int)this + 0xa4);
  piVar3 = (int *)0x0;
  iVar4 = 0;
  local_c = (int *)0x0;
  FUN_1001f464(local_110,param_1);
  do {
    if (local_8 == (undefined4 *)0x0) break;
    piVar1 = (int *)local_8[2];
    local_8 = (undefined4 *)*local_8;
    iVar2 = (**(code **)(*piVar1 + 0x44))(local_110,&local_c);
    if (iVar4 < iVar2) {
      piVar3 = piVar1;
      iVar4 = iVar2;
    }
  } while (iVar2 != 5);
  if (local_c == (int *)0x0) {
    if (piVar3 == (int *)0x0) {
      FUN_10022b59(0xf101,0,0xffffffff);
      local_c = (int *)0x0;
    }
    else {
      local_c = (int *)(**(code **)(*piVar3 + 0x5c))(local_110,1);
    }
  }
  else {
    local_8 = (undefined4 *)(**(code **)(*local_c + 0x38))();
    if (local_8 != (undefined4 *)0x0) {
      iVar4 = (**(code **)(*local_c + 0x3c))(&local_8);
      piVar3 = FUN_1001df50(iVar4);
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 0x84))(0xffffffff);
      }
      if (*(int **)(DAT_1002ae40 + 0x1c) != piVar3) {
        (**(code **)(**(int **)(DAT_1002ae40 + 0x1c) + 0x84))(0xffffffff);
      }
    }
  }
  return local_c;
}


