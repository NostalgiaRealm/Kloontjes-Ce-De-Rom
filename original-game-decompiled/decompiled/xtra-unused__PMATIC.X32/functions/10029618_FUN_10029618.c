
/* ==== FUN_10029618 @ 10029618 ==== 
 * signature: int * __fastcall FUN_10029618(int * param_1)
 * body: 10029618-100296bf
 */

int * __fastcall FUN_10029618(int *param_1)

{
  void *this;
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_100296c0;
  *unaff_FS_OFFSET = &local_10;
  FUN_1001baad(param_1 + 5);
  local_8 = 0;
  this = (void *)FUN_10013a4b(0x8c);
  if (this == (void *)0x0) {
    *param_1 = 0;
  }
  else {
    puVar1 = FUN_1001a530(this,0,0x140004,0);
    *param_1 = (int)puVar1;
  }
  *(undefined2 *)(*(int *)(*param_1 + 0x44) + 0x1c) = 1;
  *(undefined2 *)(*(int *)(*param_1 + 0x44) + 0x1e) = 0xffff;
  param_1[3] = 1;
  param_1[8] = 0;
  param_1[1] = 0;
  param_1[2] = 1;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}


