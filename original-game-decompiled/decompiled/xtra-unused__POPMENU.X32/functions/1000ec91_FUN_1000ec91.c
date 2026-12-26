
/* ==== FUN_1000ec91 @ 1000ec91 ==== 
 * signature: undefined4 __thiscall FUN_1000ec91(void * this, BITMAPINFO * param_1, void * param_2)
 * body: 1000ec91-1000ed36
 */

undefined4 __thiscall FUN_1000ec91(void *this,BITMAPINFO *param_1,void *param_2)

{
  int iVar1;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = 0;
  local_c = 4;
  (**(code **)(*(int *)this + 0x48))(0,&local_c);
  iVar1 = SetDIBits(*(HDC *)((int)this + 0x30),*(HBITMAP *)((int)this + 0x34),0,
                    *(UINT *)((int)this + 0x40),param_2,param_1,0);
  if (iVar1 == 0) {
    FUN_10006d80();
    local_8 = 0xffffe0a3;
  }
  local_10 = 4;
  (**(code **)(*(int *)this + 0x48))(*(undefined4 *)((int)this + 0x34),&local_10);
  return local_8;
}


