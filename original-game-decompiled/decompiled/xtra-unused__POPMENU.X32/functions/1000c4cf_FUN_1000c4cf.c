
/* ==== FUN_1000c4cf @ 1000c4cf ==== 
 * signature: HPALETTE __thiscall FUN_1000c4cf(void * this, HGDIOBJ param_1, int * param_2)
 * body: 1000c4cf-1000c72b;1000c736-1000c74c;1000c765-1000c8d9;1000c8e4-1000c8fa;1000c913-1000c921
 */

HPALETTE __thiscall FUN_1000c4cf(void *this,HGDIOBJ param_1,int *param_2)

{
  HGDIOBJ pvVar1;
  HPALETTE hPal;
  BOOL bForceBkgd;
  HPALETTE local_8;
  
  local_8 = (HPALETTE)0x0;
  FUN_10006d90();
  if (param_1 == (HGDIOBJ)0x0) {
    switch(*param_2) {
    case 1:
      if (*(int *)((int)this + 0x14) == 0) {
        pvVar1 = GetStockObject(0xd);
        local_8 = SelectObject(*(HDC *)((int)this + 8),pvVar1);
      }
      else {
        local_8 = SelectObject(*(HDC *)((int)this + 8),*(HGDIOBJ *)((int)this + 0x14));
        *(undefined4 *)((int)this + 0x14) = 0;
      }
      break;
    case 2:
      if (*(int *)((int)this + 0x10) == 0) {
        pvVar1 = GetStockObject(7);
        local_8 = SelectObject(*(HDC *)((int)this + 8),pvVar1);
      }
      else {
        local_8 = SelectObject(*(HDC *)((int)this + 8),*(HGDIOBJ *)((int)this + 0x10));
        *(undefined4 *)((int)this + 0x10) = 0;
      }
      break;
    case 3:
      if (*(int *)((int)this + 0xc) == 0) {
        pvVar1 = GetStockObject(4);
        local_8 = SelectObject(*(HDC *)((int)this + 8),pvVar1);
      }
      else {
        local_8 = SelectObject(*(HDC *)((int)this + 8),*(HGDIOBJ *)((int)this + 0xc));
        *(undefined4 *)((int)this + 0xc) = 0;
      }
      break;
    case 4:
      if (*(int *)((int)this + 0x18) == 0) {
        FUN_10006d90();
      }
      else {
        local_8 = SelectObject(*(HDC *)((int)this + 8),*(HGDIOBJ *)((int)this + 0x18));
        *(undefined4 *)((int)this + 0x18) = 0;
      }
      break;
    case 5:
      if (*(int *)((int)this + 0x1c) == 0) {
        FUN_10006d90();
      }
      else {
        local_8 = SelectObject(*(HDC *)((int)this + 8),*(HGDIOBJ *)((int)this + 0x1c));
        *(undefined4 *)((int)this + 0x1c) = 0;
      }
      break;
    case 6:
      if (*(int *)((int)this + 0x2c) == 0) {
        bForceBkgd = 1;
        hPal = GetStockObject(0xf);
        local_8 = SelectPalette(*(HDC *)((int)this + 8),hPal,bForceBkgd);
      }
      else {
        local_8 = SelectPalette(*(HDC *)((int)this + 8),*(HPALETTE *)((int)this + 0x2c),1);
        if (local_8 == (HPALETTE)0x0) {
          FUN_10006d90();
        }
        *(undefined4 *)((int)this + 0x2c) = 0;
      }
    }
  }
  else {
    if (*param_2 != 6) {
      local_8 = SelectObject(*(HDC *)((int)this + 8),param_1);
    }
    switch(*param_2) {
    case 1:
      if (*(int *)((int)this + 0x14) == 0) {
        *(HPALETTE *)((int)this + 0x14) = local_8;
        FUN_10006d90();
      }
      break;
    case 2:
      if (*(int *)((int)this + 0x10) == 0) {
        *(HPALETTE *)((int)this + 0x10) = local_8;
        FUN_10006d90();
      }
      break;
    case 3:
      if (*(int *)((int)this + 0xc) == 0) {
        *(HPALETTE *)((int)this + 0xc) = local_8;
        FUN_10006d90();
      }
      break;
    case 4:
      if (*(int *)((int)this + 0x18) == 0) {
        *(HPALETTE *)((int)this + 0x18) = local_8;
        FUN_10006d90();
      }
      break;
    case 5:
      if (*(int *)((int)this + 0x1c) == 0) {
        *(HPALETTE *)((int)this + 0x1c) = local_8;
        FUN_10006d90();
      }
      break;
    case 6:
      if (*(int *)((int)this + 0x2c) == 0) {
        (**(code **)(*(int *)this + 0x24))();
        local_8 = *(HPALETTE *)((int)this + 0x2c);
      }
    }
  }
  return local_8;
}


