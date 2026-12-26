
/* ==== FUN_004c207a @ 004c207a ==== 
 * signature: bool __stdcall FUN_004c207a(undefined2 * param_1, undefined4 param_2, undefined2 * param_3)
 * body: 004c207a-004c2354
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_004c207a(undefined2 *param_1,undefined4 param_2,undefined2 *param_3)

{
  int iVar1;
  BOOL BVar2;
  bool bVar3;
  bool bVar4;
  int local_64 [6];
  int local_4c;
  int local_48;
  CHAR local_34 [8];
  int local_2c [4];
  CHAR local_1c [16];
  int local_c;
  int local_8;
  
  (*DAT_005271a4)(DAT_0052a358,0);
  DAT_0052a380 = DAT_0052a380 + 1;
  if (DAT_0052a380 == 1) {
    *DAT_00537434 = 0;
    FUN_004dc5bc(&DAT_005369a4);
    FUN_004dd01f(param_1);
    DAT_005369dc = 1;
  }
  else {
    DAT_005369dc = DAT_005352b0;
  }
  if (DAT_0052a2cc == 0) {
    bVar3 = DAT_00537420 != 3;
    if (bVar3) {
      StartPage(DAT_0052a358);
    }
    if (DAT_0052a380 < 2) {
      DAT_005369c4 = 0;
      DAT_005369c0 = 0;
      DAT_005369c8 = GetDeviceCaps(DAT_0052a358,8);
      DAT_005369cc = GetDeviceCaps(DAT_0052a358,10);
    }
    else {
      DAT_005369c4 = 0;
      DAT_005369c0 = 0;
      DAT_005369cc = 0;
      DAT_005369c8 = 0;
    }
  }
  else {
    iVar1 = Escape(DAT_0052a358,3,0,(LPCSTR)0x0,&DAT_005369c0);
    if (iVar1 < 1) {
      DAT_005369c8 = 0;
      DAT_005369c0 = 0;
      DAT_005369cc = 0;
      DAT_005369c4 = 0;
      *DAT_00537434 = 0xeffb;
      DAT_00535308 = 1;
    }
    if ((DAT_0052a3c8 == 0) || (bVar3 = true, DAT_0052a380 != 1)) {
      if ((DAT_0052a380 == 1) && ((_DAT_005369e0 != 0 || (_DAT_005369e4 != 0)))) {
        local_34[4] = '\x01';
        local_34[5] = '\0';
        local_34[6] = '\0';
        local_34[7] = '\0';
        local_34[0] = '\x01';
        local_34[1] = '\0';
        local_34[2] = '\0';
        local_34[3] = '\0';
        FUN_0040c736(&DAT_005369b0,local_2c);
        iVar1 = Escape(DAT_0052a358,0x18,0x18,local_34,local_64);
        if (iVar1 != 0) {
          DAT_005352b0 = (uint)(local_64[0] != 0);
        }
      }
    }
    else {
      local_1c[0] = '\x01';
      local_1c[1] = '\0';
      local_1c[2] = '\0';
      local_1c[3] = '\0';
      local_1c[4] = '\0';
      local_1c[5] = '\0';
      local_1c[6] = '\0';
      local_1c[7] = '\0';
      local_1c[0xc] = '\0';
      local_1c[0xd] = '\0';
      local_1c[0xe] = '\0';
      local_1c[0xf] = '\0';
      local_1c[8] = '\0';
      local_1c[9] = '\0';
      local_1c[10] = '\0';
      local_1c[0xb] = '\0';
      local_8 = GetDeviceCaps(DAT_0052a358,10);
      local_c = GetDeviceCaps(DAT_0052a358,8);
      do {
        DPtoLP(DAT_0052a358,(LPPOINT)&DAT_005369c0,2);
        iVar1 = Escape(DAT_0052a358,0x18,0x18,local_1c,&local_4c);
        if ((iVar1 == 0) || ((local_4c != 0 && ((!bVar3 || (local_48 == 0)))))) goto LAB_004c2262;
        bVar3 = false;
        iVar1 = Escape(DAT_0052a358,3,0,(LPCSTR)0x0,&DAT_005369c0);
      } while (-1 < iVar1);
      DAT_005369c8 = 0;
      DAT_005369c0 = 0;
      DAT_005369cc = 0;
      DAT_005369c4 = 0;
      *DAT_00537434 = 0xeffb;
      DAT_00535308 = 1;
    }
LAB_004c2262:
    bVar3 = DAT_00535308 == 0;
  }
  BVar2 = IsRectEmpty((RECT *)&DAT_005369c0);
  bVar4 = BVar2 == 0;
  if (bVar4) {
    DPtoLP(DAT_0052a358,(LPPOINT)&DAT_005369c0,2);
    DAT_005369f0 = (uint)(DAT_005369c8 - DAT_005369c0 < DAT_005369cc - DAT_005369c4);
  }
  if (param_3 != (undefined2 *)0x0) {
    FUN_0040c75b(&DAT_005369c0,param_3);
  }
  if ((bVar4) && (bVar3)) {
    FUN_004dd01f(param_1);
  }
  return bVar4;
}


