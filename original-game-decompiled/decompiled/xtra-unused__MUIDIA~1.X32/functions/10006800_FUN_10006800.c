
/* ==== FUN_10006800 @ 10006800 ==== 
 * signature: undefined4 __thiscall FUN_10006800(void * this, int * param_1, int * param_2, int * param_3, int * param_4, int * param_5, int * param_6, undefined4 param_7)
 * body: 10006800-1000697f
 */

undefined4 __thiscall
FUN_10006800(void *this,int *param_1,int *param_2,int *param_3,int *param_4,int *param_5,
            int *param_6,undefined4 param_7)

{
  int iVar1;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  byte bVar3;
  undefined1 local_48 [12];
  undefined1 local_3c [12];
  undefined1 local_30 [12];
  undefined1 local_24 [12];
  int local_18;
  void *local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10006998;
  *unaff_FS_OFFSET = &local_10;
  local_18 = 0;
  local_14 = this;
  if (*(int *)((int)this + 0x1c) != 0) {
    do {
      iVar1 = *(int *)((int)local_14 + 8);
      iVar2 = *(int *)(iVar1 + 0xc + *param_1 * 0x34);
      if ((0 < iVar2) && (iVar2 < 0xa2)) {
        bVar3 = (byte)param_7;
        switch(iVar2) {
        case 0x32:
          FUN_10007c50(local_3c,iVar1,param_1,param_2,param_3,param_4,param_5,param_6,param_7,
                       (int)local_14);
          local_8 = 0xffffffff;
          FUN_10006988();
          break;
        case 0x33:
        case 0x35:
        case 0x37:
          local_18 = 1;
          *param_1 = *param_1 + -1;
          break;
        case 0x34:
          FUN_100072f0(local_30,iVar1,param_1,param_2,param_3,param_4,param_5,param_6,bVar3);
          local_8 = 0xffffffff;
          FUN_10006990();
          break;
        case 0x36:
          FUN_100079a0(local_24,iVar1,param_1,param_2,param_3,param_4,param_5,param_6,bVar3,
                       (int)local_14);
          local_8 = 0xffffffff;
          FUN_100069a2();
          break;
        default:
          FUN_10006fd0(local_48,iVar1,param_1,param_2,param_3,param_4,param_5,param_6,bVar3,
                       (int)local_14);
          local_8 = 0xffffffff;
          FUN_10006980();
        }
      }
      iVar1 = *param_1;
      *param_1 = iVar1 + 1;
    } while ((local_18 == 0) && (iVar1 + 1 < *(int *)((int)local_14 + 0x1c)));
  }
  *unaff_FS_OFFSET = local_10;
  return 0;
}


