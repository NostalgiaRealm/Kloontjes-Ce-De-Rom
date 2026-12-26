
/* ==== FUN_10005930 @ 10005930 ==== 
 * signature: int __thiscall FUN_10005930(void * this, int param_1)
 * body: 10005930-10005a5f
 */

int __thiscall FUN_10005930(void *this,int param_1)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  int iVar2;
  undefined1 local_40 [28];
  undefined4 local_24;
  undefined4 local_20;
  undefined1 local_1c [12];
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10005a70;
  *unaff_FS_OFFSET = &local_10;
  if (*(int *)((int)this + 0x248) != 0) {
    FUN_10015150(local_1c,(int)this + param_1 * 0x34 + 0x1c,0);
    puVar1 = (undefined4 *)((int)this + param_1 * 0x34 + 0xc);
    local_8 = 1;
    *puVar1 = 0x34;
    *(undefined4 *)((int)this + param_1 * 0x34 + 0x18) = 5;
    *(undefined1 *)((int)this + param_1 * 0x34 + 0x3c) = 1;
    switch(*(undefined4 *)((int)this + 0x248)) {
    case 1:
      iVar2 = 0x89;
      break;
    case 2:
      iVar2 = 0x8a;
      break;
    case 3:
      iVar2 = 0x8b;
      break;
    case 4:
      iVar2 = 0x8c;
      break;
    case 5:
      iVar2 = 0x8d;
      break;
    default:
      iVar2 = 0x8b;
    }
    FUN_1000d130(local_1c,iVar2);
    FUN_100123e0((int)puVar1);
    local_24 = 0;
    local_20 = 0;
    FUN_10014f80(local_40,&local_24,0);
    local_8._0_1_ = 2;
    FUN_10015020(local_40,'\x01');
    FUN_1000d0e0(local_1c,&local_24);
    *(int *)((int)this + 0x270) =
         *(int *)((int)this + 0x270) + *(int *)((int)this + param_1 * 0x34 + 0x34) + 4;
    iVar2 = *(int *)((int)this + param_1 * 0x34 + 0x38) + 10;
    if (*(int *)((int)this + 0x274) < iVar2) {
      *(int *)((int)this + 0x274) = iVar2;
    }
    local_8 = CONCAT31(local_8._1_3_,1);
    param_1 = param_1 + 1;
    FUN_10005a60();
    local_8 = 0xffffffff;
    FUN_10005a7a();
  }
  *unaff_FS_OFFSET = local_10;
  return param_1;
}


