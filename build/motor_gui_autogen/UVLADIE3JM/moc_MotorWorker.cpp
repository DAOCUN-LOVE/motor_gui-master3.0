/****************************************************************************
** Meta object code from reading C++ file 'MotorWorker.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.15.13)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../src/MotorWorker.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'MotorWorker.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.15.13. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_MotorWorker_t {
    QByteArrayData data[23];
    char stringdata0[235];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_MotorWorker_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_MotorWorker_t qt_meta_stringdata_MotorWorker = {
    {
QT_MOC_LITERAL(0, 0, 11), // "MotorWorker"
QT_MOC_LITERAL(1, 12, 11), // "dataUpdated"
QT_MOC_LITERAL(2, 24, 0), // ""
QT_MOC_LITERAL(3, 25, 3), // "rpm"
QT_MOC_LITERAL(4, 29, 7), // "current"
QT_MOC_LITERAL(5, 37, 6), // "target"
QT_MOC_LITERAL(6, 44, 23), // "output_angular_velocity"
QT_MOC_LITERAL(7, 68, 22), // "output_linear_velocity"
QT_MOC_LITERAL(8, 91, 13), // "statusMessage"
QT_MOC_LITERAL(9, 105, 3), // "msg"
QT_MOC_LITERAL(10, 109, 8), // "finished"
QT_MOC_LITERAL(11, 118, 5), // "start"
QT_MOC_LITERAL(12, 124, 4), // "stop"
QT_MOC_LITERAL(13, 129, 17), // "setTargetPosition"
QT_MOC_LITERAL(14, 147, 8), // "position"
QT_MOC_LITERAL(15, 156, 11), // "setMaxSpeed"
QT_MOC_LITERAL(16, 168, 9), // "max_speed"
QT_MOC_LITERAL(17, 178, 12), // "setPidParams"
QT_MOC_LITERAL(18, 191, 2), // "kp"
QT_MOC_LITERAL(19, 194, 2), // "ki"
QT_MOC_LITERAL(20, 197, 2), // "kd"
QT_MOC_LITERAL(21, 200, 20), // "setPositionPidParams"
QT_MOC_LITERAL(22, 221, 13) // "onControlTick"

    },
    "MotorWorker\0dataUpdated\0\0rpm\0current\0"
    "target\0output_angular_velocity\0"
    "output_linear_velocity\0statusMessage\0"
    "msg\0finished\0start\0stop\0setTargetPosition\0"
    "position\0setMaxSpeed\0max_speed\0"
    "setPidParams\0kp\0ki\0kd\0setPositionPidParams\0"
    "onControlTick"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_MotorWorker[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
      10,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       3,       // signalCount

 // signals: name, argc, parameters, tag, flags
       1,    5,   64,    2, 0x06 /* Public */,
       8,    1,   75,    2, 0x06 /* Public */,
      10,    0,   78,    2, 0x06 /* Public */,

 // slots: name, argc, parameters, tag, flags
      11,    0,   79,    2, 0x0a /* Public */,
      12,    0,   80,    2, 0x0a /* Public */,
      13,    1,   81,    2, 0x0a /* Public */,
      15,    1,   84,    2, 0x0a /* Public */,
      17,    3,   87,    2, 0x0a /* Public */,
      21,    3,   94,    2, 0x0a /* Public */,
      22,    0,  101,    2, 0x08 /* Private */,

 // signals: parameters
    QMetaType::Void, QMetaType::Float, QMetaType::Float, QMetaType::Float, QMetaType::Float, QMetaType::Float,    3,    4,    5,    6,    7,
    QMetaType::Void, QMetaType::QString,    9,
    QMetaType::Void,

 // slots: parameters
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Float,   14,
    QMetaType::Void, QMetaType::Float,   16,
    QMetaType::Void, QMetaType::Float, QMetaType::Float, QMetaType::Float,   18,   19,   20,
    QMetaType::Void, QMetaType::Float, QMetaType::Float, QMetaType::Float,   18,   19,   20,
    QMetaType::Void,

       0        // eod
};

void MotorWorker::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<MotorWorker *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->dataUpdated((*reinterpret_cast< float(*)>(_a[1])),(*reinterpret_cast< float(*)>(_a[2])),(*reinterpret_cast< float(*)>(_a[3])),(*reinterpret_cast< float(*)>(_a[4])),(*reinterpret_cast< float(*)>(_a[5]))); break;
        case 1: _t->statusMessage((*reinterpret_cast< const QString(*)>(_a[1]))); break;
        case 2: _t->finished(); break;
        case 3: _t->start(); break;
        case 4: _t->stop(); break;
        case 5: _t->setTargetPosition((*reinterpret_cast< float(*)>(_a[1]))); break;
        case 6: _t->setMaxSpeed((*reinterpret_cast< float(*)>(_a[1]))); break;
        case 7: _t->setPidParams((*reinterpret_cast< float(*)>(_a[1])),(*reinterpret_cast< float(*)>(_a[2])),(*reinterpret_cast< float(*)>(_a[3]))); break;
        case 8: _t->setPositionPidParams((*reinterpret_cast< float(*)>(_a[1])),(*reinterpret_cast< float(*)>(_a[2])),(*reinterpret_cast< float(*)>(_a[3]))); break;
        case 9: _t->onControlTick(); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (MotorWorker::*)(float , float , float , float , float );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&MotorWorker::dataUpdated)) {
                *result = 0;
                return;
            }
        }
        {
            using _t = void (MotorWorker::*)(const QString & );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&MotorWorker::statusMessage)) {
                *result = 1;
                return;
            }
        }
        {
            using _t = void (MotorWorker::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&MotorWorker::finished)) {
                *result = 2;
                return;
            }
        }
    }
}

QT_INIT_METAOBJECT const QMetaObject MotorWorker::staticMetaObject = { {
    QMetaObject::SuperData::link<QObject::staticMetaObject>(),
    qt_meta_stringdata_MotorWorker.data,
    qt_meta_data_MotorWorker,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *MotorWorker::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *MotorWorker::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_MotorWorker.stringdata0))
        return static_cast<void*>(this);
    return QObject::qt_metacast(_clname);
}

int MotorWorker::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QObject::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 10)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 10;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 10)
            *reinterpret_cast<int*>(_a[0]) = -1;
        _id -= 10;
    }
    return _id;
}

// SIGNAL 0
void MotorWorker::dataUpdated(float _t1, float _t2, float _t3, float _t4, float _t5)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t3))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t4))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t5))) };
    QMetaObject::activate(this, &staticMetaObject, 0, _a);
}

// SIGNAL 1
void MotorWorker::statusMessage(const QString & _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 1, _a);
}

// SIGNAL 2
void MotorWorker::finished()
{
    QMetaObject::activate(this, &staticMetaObject, 2, nullptr);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
