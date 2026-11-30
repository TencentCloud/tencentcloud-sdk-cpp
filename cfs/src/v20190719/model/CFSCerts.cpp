/*
 * Copyright (c) 2017-2025 Tencent. All Rights Reserved.
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *    http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 */

#include <tencentcloud/cfs/v20190719/model/CFSCerts.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Cfs::V20190719::Model;
using namespace std;

CFSCerts::CFSCerts() :
    m_certIdHasBeenSet(false),
    m_certDescHasBeenSet(false),
    m_statusHasBeenSet(false),
    m_operatorUinHasBeenSet(false),
    m_certHashHasBeenSet(false),
    m_createTimeHasBeenSet(false),
    m_updateTimeHasBeenSet(false),
    m_bindFileSystemsHasBeenSet(false),
    m_typeHasBeenSet(false)
{
}

CoreInternalOutcome CFSCerts::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("CertId") && !value["CertId"].IsNull())
    {
        if (!value["CertId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CFSCerts.CertId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_certId = string(value["CertId"].GetString());
        m_certIdHasBeenSet = true;
    }

    if (value.HasMember("CertDesc") && !value["CertDesc"].IsNull())
    {
        if (!value["CertDesc"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CFSCerts.CertDesc` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_certDesc = string(value["CertDesc"].GetString());
        m_certDescHasBeenSet = true;
    }

    if (value.HasMember("Status") && !value["Status"].IsNull())
    {
        if (!value["Status"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CFSCerts.Status` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_status = string(value["Status"].GetString());
        m_statusHasBeenSet = true;
    }

    if (value.HasMember("OperatorUin") && !value["OperatorUin"].IsNull())
    {
        if (!value["OperatorUin"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CFSCerts.OperatorUin` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_operatorUin = string(value["OperatorUin"].GetString());
        m_operatorUinHasBeenSet = true;
    }

    if (value.HasMember("CertHash") && !value["CertHash"].IsNull())
    {
        if (!value["CertHash"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CFSCerts.CertHash` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_certHash = string(value["CertHash"].GetString());
        m_certHashHasBeenSet = true;
    }

    if (value.HasMember("CreateTime") && !value["CreateTime"].IsNull())
    {
        if (!value["CreateTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CFSCerts.CreateTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_createTime = string(value["CreateTime"].GetString());
        m_createTimeHasBeenSet = true;
    }

    if (value.HasMember("UpdateTime") && !value["UpdateTime"].IsNull())
    {
        if (!value["UpdateTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CFSCerts.UpdateTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_updateTime = string(value["UpdateTime"].GetString());
        m_updateTimeHasBeenSet = true;
    }

    if (value.HasMember("BindFileSystems") && !value["BindFileSystems"].IsNull())
    {
        if (!value["BindFileSystems"].IsArray())
            return CoreInternalOutcome(Core::Error("response `CFSCerts.BindFileSystems` is not array type"));

        const rapidjson::Value &tmpValue = value["BindFileSystems"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            CFSCertBindFileSystems item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_bindFileSystems.push_back(item);
        }
        m_bindFileSystemsHasBeenSet = true;
    }

    if (value.HasMember("Type") && !value["Type"].IsNull())
    {
        if (!value["Type"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CFSCerts.Type` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_type = string(value["Type"].GetString());
        m_typeHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void CFSCerts::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_certIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CertId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_certId.c_str(), allocator).Move(), allocator);
    }

    if (m_certDescHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CertDesc";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_certDesc.c_str(), allocator).Move(), allocator);
    }

    if (m_statusHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Status";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_status.c_str(), allocator).Move(), allocator);
    }

    if (m_operatorUinHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "OperatorUin";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_operatorUin.c_str(), allocator).Move(), allocator);
    }

    if (m_certHashHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CertHash";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_certHash.c_str(), allocator).Move(), allocator);
    }

    if (m_createTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CreateTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_createTime.c_str(), allocator).Move(), allocator);
    }

    if (m_updateTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "UpdateTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_updateTime.c_str(), allocator).Move(), allocator);
    }

    if (m_bindFileSystemsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "BindFileSystems";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_bindFileSystems.begin(); itr != m_bindFileSystems.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_typeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Type";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_type.c_str(), allocator).Move(), allocator);
    }

}


string CFSCerts::GetCertId() const
{
    return m_certId;
}

void CFSCerts::SetCertId(const string& _certId)
{
    m_certId = _certId;
    m_certIdHasBeenSet = true;
}

bool CFSCerts::CertIdHasBeenSet() const
{
    return m_certIdHasBeenSet;
}

string CFSCerts::GetCertDesc() const
{
    return m_certDesc;
}

void CFSCerts::SetCertDesc(const string& _certDesc)
{
    m_certDesc = _certDesc;
    m_certDescHasBeenSet = true;
}

bool CFSCerts::CertDescHasBeenSet() const
{
    return m_certDescHasBeenSet;
}

string CFSCerts::GetStatus() const
{
    return m_status;
}

void CFSCerts::SetStatus(const string& _status)
{
    m_status = _status;
    m_statusHasBeenSet = true;
}

bool CFSCerts::StatusHasBeenSet() const
{
    return m_statusHasBeenSet;
}

string CFSCerts::GetOperatorUin() const
{
    return m_operatorUin;
}

void CFSCerts::SetOperatorUin(const string& _operatorUin)
{
    m_operatorUin = _operatorUin;
    m_operatorUinHasBeenSet = true;
}

bool CFSCerts::OperatorUinHasBeenSet() const
{
    return m_operatorUinHasBeenSet;
}

string CFSCerts::GetCertHash() const
{
    return m_certHash;
}

void CFSCerts::SetCertHash(const string& _certHash)
{
    m_certHash = _certHash;
    m_certHashHasBeenSet = true;
}

bool CFSCerts::CertHashHasBeenSet() const
{
    return m_certHashHasBeenSet;
}

string CFSCerts::GetCreateTime() const
{
    return m_createTime;
}

void CFSCerts::SetCreateTime(const string& _createTime)
{
    m_createTime = _createTime;
    m_createTimeHasBeenSet = true;
}

bool CFSCerts::CreateTimeHasBeenSet() const
{
    return m_createTimeHasBeenSet;
}

string CFSCerts::GetUpdateTime() const
{
    return m_updateTime;
}

void CFSCerts::SetUpdateTime(const string& _updateTime)
{
    m_updateTime = _updateTime;
    m_updateTimeHasBeenSet = true;
}

bool CFSCerts::UpdateTimeHasBeenSet() const
{
    return m_updateTimeHasBeenSet;
}

vector<CFSCertBindFileSystems> CFSCerts::GetBindFileSystems() const
{
    return m_bindFileSystems;
}

void CFSCerts::SetBindFileSystems(const vector<CFSCertBindFileSystems>& _bindFileSystems)
{
    m_bindFileSystems = _bindFileSystems;
    m_bindFileSystemsHasBeenSet = true;
}

bool CFSCerts::BindFileSystemsHasBeenSet() const
{
    return m_bindFileSystemsHasBeenSet;
}

string CFSCerts::GetType() const
{
    return m_type;
}

void CFSCerts::SetType(const string& _type)
{
    m_type = _type;
    m_typeHasBeenSet = true;
}

bool CFSCerts::TypeHasBeenSet() const
{
    return m_typeHasBeenSet;
}

