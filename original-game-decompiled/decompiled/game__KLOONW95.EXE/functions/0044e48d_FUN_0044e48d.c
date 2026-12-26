
/* ==== FUN_0044e48d @ 0044e48d ==== 
 * signature: undefined __stdcall FUN_0044e48d(short param_1, int * param_2, uint * param_3)
 * body: 0044e48d-0044e578
 */

void FUN_0044e48d(short param_1,int *param_2,uint *param_3)

{
  int iVar1;
  int iVar2;
  void *_Buf2;
  uint *puVar3;
  uint local_10;
  int local_c;
  undefined4 local_8;
  
  local_8 = (uint)(uint3)local_8;
  if ((DAT_00527fcc != (int *)0x0) &&
     ((1 << ((char)param_1 - 1U & 0x1f) & (uint)(*(int *)(*DAT_00527fcc + 0x48) == 0)) == 0)) {
    _memset(&local_10,0,8);
    if (param_1 == 2) {
      local_10 = *param_3;
      local_c = (int)*(short *)(DAT_0052d490 + 0x804);
      local_8 = CONCAT13(1,(uint3)local_8);
      puVar3 = *(uint **)(*DAT_00527fcc + 0x30);
    }
    else {
      if (param_1 != 3) {
        FUN_0044e1e5(param_1,param_2,param_3);
        return;
      }
      puVar3 = *(uint **)(*DAT_00527fcc + 0x34);
    }
    iVar1 = *(int *)(*puVar3 + 8);
    if (local_8._3_1_ == '\0') {
      if (iVar1 != 0) {
        return;
      }
    }
    else {
      local_8 = 0;
      _Buf2 = (void *)(*puVar3 + 0x14);
      if (0 < iVar1) {
        do {
          iVar2 = _memcmp(&local_10,_Buf2,8);
          if (iVar2 == 0) {
            return;
          }
          _Buf2 = (void *)((int)_Buf2 + 8);
          local_8 = local_8 + 1;
        } while ((int)local_8 < iVar1);
      }
    }
    FUN_004fbaf1(puVar3,&local_10);
  }
  return;
}


