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

#include <tencentcloud/cloudapp/v20220530/model/DosageInfo.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Cloudapp::V20220530::Model;
using namespace std;

DosageInfo::DosageInfo() :
    m_dosageTypeHasBeenSet(false),
    m_statusHasBeenSet(false),
    m_activationDateHasBeenSet(false),
    m_deactivationDateHasBeenSet(false)
{
}

CoreInternalOutcome DosageInfo::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("DosageType") && !value["DosageType"].IsNull())
    {
        if (!value["DosageType"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `DosageInfo.DosageType` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_dosageType = string(value["DosageType"].GetString());
        m_dosageTypeHasBeenSet = true;
    }

    if (value.HasMember("Status") && !value["Status"].IsNull())
    {
        if (!value["Status"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `DosageInfo.Status` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_status = string(value["Status"].GetString());
        m_statusHasBeenSet = true;
    }

    if (value.HasMember("ActivationDate") && !value["ActivationDate"].IsNull())
    {
        if (!value["ActivationDate"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `DosageInfo.ActivationDate` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_activationDate = string(value["ActivationDate"].GetString());
        m_activationDateHasBeenSet = true;
    }

    if (value.HasMember("DeactivationDate") && !value["DeactivationDate"].IsNull())
    {
        if (!value["DeactivationDate"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `DosageInfo.DeactivationDate` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_deactivationDate = string(value["DeactivationDate"].GetString());
        m_deactivationDateHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void DosageInfo::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_dosageTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DosageType";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_dosageType.c_str(), allocator).Move(), allocator);
    }

    if (m_statusHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Status";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_status.c_str(), allocator).Move(), allocator);
    }

    if (m_activationDateHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ActivationDate";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_activationDate.c_str(), allocator).Move(), allocator);
    }

    if (m_deactivationDateHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DeactivationDate";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_deactivationDate.c_str(), allocator).Move(), allocator);
    }

}


string DosageInfo::GetDosageType() const
{
    return m_dosageType;
}

void DosageInfo::SetDosageType(const string& _dosageType)
{
    m_dosageType = _dosageType;
    m_dosageTypeHasBeenSet = true;
}

bool DosageInfo::DosageTypeHasBeenSet() const
{
    return m_dosageTypeHasBeenSet;
}

string DosageInfo::GetStatus() const
{
    return m_status;
}

void DosageInfo::SetStatus(const string& _status)
{
    m_status = _status;
    m_statusHasBeenSet = true;
}

bool DosageInfo::StatusHasBeenSet() const
{
    return m_statusHasBeenSet;
}

string DosageInfo::GetActivationDate() const
{
    return m_activationDate;
}

void DosageInfo::SetActivationDate(const string& _activationDate)
{
    m_activationDate = _activationDate;
    m_activationDateHasBeenSet = true;
}

bool DosageInfo::ActivationDateHasBeenSet() const
{
    return m_activationDateHasBeenSet;
}

string DosageInfo::GetDeactivationDate() const
{
    return m_deactivationDate;
}

void DosageInfo::SetDeactivationDate(const string& _deactivationDate)
{
    m_deactivationDate = _deactivationDate;
    m_deactivationDateHasBeenSet = true;
}

bool DosageInfo::DeactivationDateHasBeenSet() const
{
    return m_deactivationDateHasBeenSet;
}

