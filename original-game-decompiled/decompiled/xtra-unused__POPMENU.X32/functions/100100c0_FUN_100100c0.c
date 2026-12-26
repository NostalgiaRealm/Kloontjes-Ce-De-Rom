
/* ==== FUN_100100c0 @ 100100c0 ==== 
 * signature: CObject * __fastcall FUN_100100c0(CObject * param_1)
 * body: 100100c0-10010154
 */

CObject * __fastcall FUN_100100c0(CObject *param_1)

{
  CObject *pCVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_1001015e;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  CObject::CObject(param_1);
  local_8 = 0;
  *(undefined ***)param_1 = &PTR_FUN_10039614;
  *(undefined4 *)(param_1 + 4) = 0x66;
  *(undefined2 *)(param_1 + 0x14) = 0;
  *(undefined2 *)(param_1 + 0x16) = 1;
  *(undefined2 *)(param_1 + 0x18) = 0xffff;
  *(undefined4 *)(param_1 + 8) = 0;
  FUN_10026027(0,0,0,0,(short *)(param_1 + 0xc),1);
  local_8 = 0xffffffff;
  pCVar1 = (CObject *)FUN_10010168();
  return pCVar1;
}


