
/* ==== FUN_10032b70 @ 10032b70 ==== 
 * signature: tm * __cdecl FUN_10032b70(time_t * param_1)
 * body: 10032b70-10032d1a
 */

tm * __cdecl FUN_10032b70(time_t *param_1)

{
  tm *ptVar1;
  int iVar2;
  int local_4;
  
  if ((int)*param_1 < 0) {
    return (tm *)0x0;
  }
  FUN_10032d20();
  local_4 = (int)*param_1;
  if ((local_4 < 0x3f481) || (0x7ffc0b7e < local_4)) {
    ptVar1 = _gmtime(param_1);
    local_4 = ptVar1->tm_sec - DAT_10042720;
    iVar2 = local_4 % 0x3c;
    ptVar1->tm_sec = iVar2;
    if (iVar2 < 0) {
      ptVar1->tm_sec = iVar2 + 0x3c;
      local_4 = local_4 + -0x3c;
    }
    local_4 = ptVar1->tm_min + local_4 / 0x3c;
    iVar2 = local_4 % 0x3c;
    ptVar1->tm_min = iVar2;
    if (iVar2 < 0) {
      ptVar1->tm_min = iVar2 + 0x3c;
      local_4 = local_4 + -0x3c;
    }
    local_4 = ptVar1->tm_hour + local_4 / 0x3c;
    iVar2 = local_4 % 0x18;
    ptVar1->tm_hour = iVar2;
    if (iVar2 < 0) {
      ptVar1->tm_hour = iVar2 + 0x18;
      local_4 = local_4 + -0x18;
    }
    local_4 = local_4 / 0x18;
    if (0 < local_4) {
      ptVar1->tm_wday = (ptVar1->tm_wday + local_4) % 7;
      ptVar1->tm_mday = ptVar1->tm_mday + local_4;
      ptVar1->tm_yday = ptVar1->tm_yday + local_4;
      return ptVar1;
    }
    if (local_4 < 0) {
      ptVar1->tm_wday = (ptVar1->tm_wday + 7 + local_4) % 7;
      iVar2 = ptVar1->tm_mday + local_4;
      ptVar1->tm_mday = iVar2;
      if (iVar2 < 1) {
        ptVar1->tm_mday = iVar2 + 0x1f;
        ptVar1->tm_yday = 0x16c;
        ptVar1->tm_mon = 0xb;
        ptVar1->tm_year = ptVar1->tm_year + -1;
        return ptVar1;
      }
      ptVar1->tm_yday = ptVar1->tm_yday + local_4;
    }
  }
  else {
    local_4 = local_4 - DAT_10042720;
    ptVar1 = _gmtime((time_t *)&local_4);
    if (DAT_10042724 != 0) {
      iVar2 = FUN_10032fe0((int)ptVar1);
      if (iVar2 != 0) {
        local_4 = local_4 + 0xe10;
        ptVar1 = _gmtime((time_t *)&local_4);
        ptVar1->tm_isdst = 1;
        return ptVar1;
      }
    }
  }
  return ptVar1;
}


