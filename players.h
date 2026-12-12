/*
 * players.h - إضافة / تعديل / حذف لاعب
 * الجزء #4
 *
 * الهيدر ده فيه إعلانات دوال الجزء #4 بس، والتنفيذ
 * في ملف players.c. أي ملف عاوز ينادي الدوال دي
 * يعمل include للهيدر ده.
 */
#ifndef PLAYERS_H
#define PLAYERS_H

#include "common.h"

/* هل رقم القميص مستخدم في الفريق ده؟ */
bool isNumberTaken(int teamId, int number);

/* إضافة لاعب جديد - بترجع مؤشر للاعب أو NULL لو فشلت */
Player *addPlayer(const char *name, int number, Position position, int teamId);

/* تعديل بيانات لاعب - بترجع true لو اتعدل و false لو الرقم مش موجود أو البيانات غلط */
bool updatePlayer(int playerId, const char *name, int number, Position position, int teamId);

/* حذف لاعب برقمه - بترجع true لو اتحذف و false لو الرقم مش موجود */
bool deletePlayer(int playerId);

#endif /* PLAYERS_H */
