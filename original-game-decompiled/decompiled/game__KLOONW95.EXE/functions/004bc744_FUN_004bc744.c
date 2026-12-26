
/* ==== FUN_004bc744 @ 004bc744 ==== 
 * signature: int __stdcall FUN_004bc744(short param_1, int param_2, int * param_3, short param_4, uint * param_5)
 * body: 004bc744-004bc865
 */

int FUN_004bc744(short param_1,int param_2,int *param_3,short param_4,uint *param_5)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  undefined1 local_140 [304];
  undefined1 *local_10;
  int local_c;
  short local_6;
  
  local_6 = (short)((param_4 + 0x7e) / 0x7f) + param_4;
  local_c = *param_3;
  uVar4 = *param_5;
  if (param_2 == 0) {
    uVar2 = FUN_004401dd();
    uVar1 = (ushort)uVar2 & 0xff;
    if ((uVar2 & 1) != 0) goto LAB_004bc7a2;
  }
  else {
    uVar1 = FUN_0044024f();
    if ((uVar1 & 1) == 0) goto LAB_004bc7a2;
  }
  uVar4 = (uint)(uVar4 == 0);
LAB_004bc7a2:
  if ((short)uVar1 < 300) {
    iVar3 = 0x12f;
    _memset(local_140,0,0x12f);
    local_10 = local_140;
  }
  else {
    bVar5 = DAT_00527ed4 == local_c;
    FUN_00440e35((int)local_6 + (int)(short)uVar1 + 0x100);
    if (bVar5) {
      local_c = DAT_00527ed4;
      *param_3 = DAT_00527ed4;
    }
    local_10 = (undefined1 *)((DAT_00527ed4 - (short)uVar1) + DAT_00536f94 + -0x100);
    iVar3 = (DAT_00527ed4 - (int)local_10) + DAT_00536f94;
  }
  (*DAT_00536ff4)(local_10,(int)(short)uVar1);
  if (param_1 == 3) {
    FUN_004bc67c(&local_10,&local_c,param_4);
  }
  else {
    FUN_004f2b2b((int *)&local_10,iVar3,&local_c,param_4);
  }
  *param_5 = uVar4;
  return local_c;
}


