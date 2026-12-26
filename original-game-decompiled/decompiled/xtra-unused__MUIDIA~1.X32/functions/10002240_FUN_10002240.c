
/* ==== FUN_10002240 @ 10002240 ==== 
 * signature: int __stdcall FUN_10002240(undefined4 param_1, char * param_2, char * param_3, int param_4, int param_5, int param_6)
 * body: 10002240-10002337
 */

int FUN_10002240(undefined4 param_1,char *param_2,char *param_3,int param_4,int param_5,int param_6)

{
  int *piVar1;
  int *this;
  undefined4 *unaff_FS_OFFSET;
  int local_1c;
  undefined4 local_10;
  code *pcStack_c;
  int local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_1000236a;
  *unaff_FS_OFFSET = &local_10;
  local_1c = 0;
  local_8 = 0;
  piVar1 = (int *)FUN_10013c20(0x3c4);
  local_8._0_1_ = 1;
  this = (int *)0x0;
  if (piVar1 != (int *)0x0) {
    this = FUN_10003e90(piVar1);
  }
  local_8 = (uint)local_8._1_3_ << 8;
  if (this == (int *)0x0) {
LAB_100022ce:
    if (this != (int *)0x0) {
      FUN_10004ef0(this,param_6);
      goto LAB_100022e0;
    }
  }
  else {
    FUN_10004d60(this,param_2);
    FUN_10004dd0(this,param_3);
    if (this != (int *)0x0) {
      FUN_10004e50(this,param_4,param_5);
      goto LAB_100022ce;
    }
LAB_100022e0:
    if (this == (int *)0x0) goto LAB_10002301;
    FUN_10004e40(this,1);
  }
  if (this != (int *)0x0) {
    local_1c = FUN_10004f10(this);
  }
LAB_10002301:
  local_8 = 0xffffffff;
  if (this != (int *)0x0) {
    FUN_10004b60(this);
    FUN_10013d60((int)this);
  }
  *unaff_FS_OFFSET = local_10;
  return local_1c;
}


