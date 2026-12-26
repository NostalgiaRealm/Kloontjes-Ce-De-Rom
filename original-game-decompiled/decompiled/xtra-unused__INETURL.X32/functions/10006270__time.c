
/* ==== _time @ 10006270 ==== 
 * signature: time_t __cdecl _time(time_t * _Time)
 * body: 10006270-10006370
 * note: Library Function - Single Match  _time  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _time
   
   Library: Visual Studio 1998 Release */

time_t __cdecl _time(time_t *_Time)

{
  DWORD DVar1;
  int iVar2;
  undefined4 extraout_EDX;
  _SYSTEMTIME local_cc;
  _SYSTEMTIME local_bc;
  _TIME_ZONE_INFORMATION local_ac;
  
  GetLocalTime(&local_bc);
  GetSystemTime(&local_cc);
  if (local_cc.wMinute == DAT_10011d50._2_2_) {
    if (local_cc.wHour == (WORD)DAT_10011d50) {
      if (local_cc.wDay == DAT_10011d4c._2_2_) {
        if (local_cc.wMonth == DAT_10011d48._2_2_) {
          if (local_cc.wYear == (WORD)DAT_10011d48) goto LAB_1000631d;
        }
      }
    }
  }
  DVar1 = GetTimeZoneInformation(&local_ac);
  DAT_10011d40 = 1;
  if (DVar1 != 2) {
    DAT_10011d40 = (DVar1 == 1) - 1;
  }
  DAT_10011d48._0_2_ = local_cc.wYear;
  DAT_10011d48._2_2_ = local_cc.wMonth;
  DAT_10011d4c._0_2_ = local_cc.wDayOfWeek;
  DAT_10011d4c._2_2_ = local_cc.wDay;
  DAT_10011d50._0_2_ = local_cc.wHour;
  DAT_10011d50._2_2_ = local_cc.wMinute;
  DAT_10011d54._0_2_ = local_cc.wSecond;
  DAT_10011d54._2_2_ = local_cc.wMilliseconds;
LAB_1000631d:
  iVar2 = FUN_100082b0(local_bc._0_4_ & 0xffff,(uint)local_bc._0_4_ >> 0x10,(uint)local_bc.wDay,
                       local_bc._8_4_ & 0xffff,(uint)local_bc._8_4_ >> 0x10,local_bc._12_4_ & 0xffff
                       ,DAT_10011d40);
  if (_Time != (time_t *)0x0) {
    *(int *)_Time = iVar2;
  }
  return CONCAT44(extraout_EDX,iVar2);
}


