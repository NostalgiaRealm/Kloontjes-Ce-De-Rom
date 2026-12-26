
/* ==== FUN_10018c90 @ 10018c90 ==== 
 * signature: int __thiscall FUN_10018c90(void * this, undefined4 param_1, int * param_2)
 * body: 10018c90-10018d3e
 */

int __thiscall FUN_10018c90(void *this,undefined4 param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  void *lpBits;
  int SrcHeight;
  int SrcWidth;
  int ySrc;
  int xSrc;
  uint uVar4;
  uint uVar5;
  int unaff_EBX;
  HDC unaff_retaddr;
  BITMAPINFO *lpbmi;
  UINT iUsage;
  DWORD rop;
  int local_34;
  BITMAPINFO local_30;
  
  local_34 = 0;
  FUN_10005800((int)this,&local_30.bmiHeader.biWidth);
  iVar2 = param_2[2];
  iVar3 = *param_2;
  uVar4 = iVar2 - iVar3 >> 0x1f;
  uVar5 = param_2[3] - param_2[1] >> 0x1f;
  local_30.bmiHeader.biSize = (param_2[3] - param_2[1] ^ uVar5) - uVar5;
  lpBits = (void *)(**(code **)(*(int *)this + 4))(&local_34);
  if (unaff_EBX == 0) {
    puVar1 = (undefined4 *)((int)this + 4);
    rop = 0xcc0020;
    lpbmi = &local_30;
    iUsage = 0;
    SrcHeight = FUN_10006440((int)puVar1);
    SrcWidth = FUN_10006430((int)puVar1);
    ySrc = FUN_10006400((int)puVar1);
    xSrc = FUN_100063f0(puVar1);
    StretchDIBits(unaff_retaddr,*param_2,param_2[1],(iVar2 - iVar3 ^ uVar4) - uVar4,local_34,xSrc,
                  ySrc,SrcWidth,SrcHeight,lpBits,lpbmi,iUsage,rop);
    unaff_EBX = (**(code **)(*(int *)this + 8))();
  }
  return unaff_EBX;
}


