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

#include <tencentcloud/ssm/v20190923/model/DescribeSecretResponse.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Ssm::V20190923::Model;
using namespace std;

DescribeSecretResponse::DescribeSecretResponse() :
    m_secretNameHasBeenSet(false),
    m_descriptionHasBeenSet(false),
    m_kmsKeyIdHasBeenSet(false),
    m_createUinHasBeenSet(false),
    m_statusHasBeenSet(false),
    m_deleteTimeHasBeenSet(false),
    m_createTimeHasBeenSet(false),
    m_secretTypeHasBeenSet(false),
    m_productNameHasBeenSet(false),
    m_resourceIDHasBeenSet(false),
    m_rotationStatusHasBeenSet(false),
    m_rotationFrequencyHasBeenSet(false),
    m_resourceNameHasBeenSet(false),
    m_projectIDHasBeenSet(false),
    m_associatedInstanceIDsHasBeenSet(false),
    m_targetUinHasBeenSet(false),
    m_additionalConfigHasBeenSet(false),
    m_encryptTypeHasBeenSet(false),
    m_encryptSwitchingHasBeenSet(false),
    m_createUinStringHasBeenSet(false),
    m_targetUinStringHasBeenSet(false),
    m_accountInfoListHasBeenSet(false),
    m_nextRotationTimeHasBeenSet(false),
    m_ownerHasBeenSet(false)
{
}

CoreInternalOutcome DescribeSecretResponse::Deserialize(const string &payload)
{
    rapidjson::Document d;
    d.Parse(payload.c_str());
    if (d.HasParseError() || !d.IsObject())
    {
        return CoreInternalOutcome(Core::Error("response not json format"));
    }
    if (!d.HasMember("Response") || !d["Response"].IsObject())
    {
        return CoreInternalOutcome(Core::Error("response `Response` is null or not object"));
    }
    rapidjson::Value &rsp = d["Response"];
    if (!rsp.HasMember("RequestId") || !rsp["RequestId"].IsString())
    {
        return CoreInternalOutcome(Core::Error("response `Response.RequestId` is null or not string"));
    }
    string requestId(rsp["RequestId"].GetString());
    SetRequestId(requestId);

    if (rsp.HasMember("Error"))
    {
        if (!rsp["Error"].IsObject() ||
            !rsp["Error"].HasMember("Code") || !rsp["Error"]["Code"].IsString() ||
            !rsp["Error"].HasMember("Message") || !rsp["Error"]["Message"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `Response.Error` format error").SetRequestId(requestId));
        }
        string errorCode(rsp["Error"]["Code"].GetString());
        string errorMsg(rsp["Error"]["Message"].GetString());
        return CoreInternalOutcome(Core::Error(errorCode, errorMsg).SetRequestId(requestId));
    }


    if (rsp.HasMember("SecretName") && !rsp["SecretName"].IsNull())
    {
        if (!rsp["SecretName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SecretName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_secretName = string(rsp["SecretName"].GetString());
        m_secretNameHasBeenSet = true;
    }

    if (rsp.HasMember("Description") && !rsp["Description"].IsNull())
    {
        if (!rsp["Description"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `Description` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_description = string(rsp["Description"].GetString());
        m_descriptionHasBeenSet = true;
    }

    if (rsp.HasMember("KmsKeyId") && !rsp["KmsKeyId"].IsNull())
    {
        if (!rsp["KmsKeyId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `KmsKeyId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_kmsKeyId = string(rsp["KmsKeyId"].GetString());
        m_kmsKeyIdHasBeenSet = true;
    }

    if (rsp.HasMember("CreateUin") && !rsp["CreateUin"].IsNull())
    {
        if (!rsp["CreateUin"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `CreateUin` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_createUin = rsp["CreateUin"].GetUint64();
        m_createUinHasBeenSet = true;
    }

    if (rsp.HasMember("Status") && !rsp["Status"].IsNull())
    {
        if (!rsp["Status"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `Status` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_status = string(rsp["Status"].GetString());
        m_statusHasBeenSet = true;
    }

    if (rsp.HasMember("DeleteTime") && !rsp["DeleteTime"].IsNull())
    {
        if (!rsp["DeleteTime"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `DeleteTime` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_deleteTime = rsp["DeleteTime"].GetUint64();
        m_deleteTimeHasBeenSet = true;
    }

    if (rsp.HasMember("CreateTime") && !rsp["CreateTime"].IsNull())
    {
        if (!rsp["CreateTime"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `CreateTime` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_createTime = rsp["CreateTime"].GetUint64();
        m_createTimeHasBeenSet = true;
    }

    if (rsp.HasMember("SecretType") && !rsp["SecretType"].IsNull())
    {
        if (!rsp["SecretType"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `SecretType` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_secretType = rsp["SecretType"].GetInt64();
        m_secretTypeHasBeenSet = true;
    }

    if (rsp.HasMember("ProductName") && !rsp["ProductName"].IsNull())
    {
        if (!rsp["ProductName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ProductName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_productName = string(rsp["ProductName"].GetString());
        m_productNameHasBeenSet = true;
    }

    if (rsp.HasMember("ResourceID") && !rsp["ResourceID"].IsNull())
    {
        if (!rsp["ResourceID"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ResourceID` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_resourceID = string(rsp["ResourceID"].GetString());
        m_resourceIDHasBeenSet = true;
    }

    if (rsp.HasMember("RotationStatus") && !rsp["RotationStatus"].IsNull())
    {
        if (!rsp["RotationStatus"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `RotationStatus` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_rotationStatus = rsp["RotationStatus"].GetBool();
        m_rotationStatusHasBeenSet = true;
    }

    if (rsp.HasMember("RotationFrequency") && !rsp["RotationFrequency"].IsNull())
    {
        if (!rsp["RotationFrequency"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `RotationFrequency` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_rotationFrequency = rsp["RotationFrequency"].GetInt64();
        m_rotationFrequencyHasBeenSet = true;
    }

    if (rsp.HasMember("ResourceName") && !rsp["ResourceName"].IsNull())
    {
        if (!rsp["ResourceName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ResourceName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_resourceName = string(rsp["ResourceName"].GetString());
        m_resourceNameHasBeenSet = true;
    }

    if (rsp.HasMember("ProjectID") && !rsp["ProjectID"].IsNull())
    {
        if (!rsp["ProjectID"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `ProjectID` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_projectID = rsp["ProjectID"].GetInt64();
        m_projectIDHasBeenSet = true;
    }

    if (rsp.HasMember("AssociatedInstanceIDs") && !rsp["AssociatedInstanceIDs"].IsNull())
    {
        if (!rsp["AssociatedInstanceIDs"].IsArray())
            return CoreInternalOutcome(Core::Error("response `AssociatedInstanceIDs` is not array type"));

        const rapidjson::Value &tmpValue = rsp["AssociatedInstanceIDs"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            m_associatedInstanceIDs.push_back((*itr).GetString());
        }
        m_associatedInstanceIDsHasBeenSet = true;
    }

    if (rsp.HasMember("TargetUin") && !rsp["TargetUin"].IsNull())
    {
        if (!rsp["TargetUin"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `TargetUin` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_targetUin = rsp["TargetUin"].GetUint64();
        m_targetUinHasBeenSet = true;
    }

    if (rsp.HasMember("AdditionalConfig") && !rsp["AdditionalConfig"].IsNull())
    {
        if (!rsp["AdditionalConfig"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AdditionalConfig` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_additionalConfig = string(rsp["AdditionalConfig"].GetString());
        m_additionalConfigHasBeenSet = true;
    }

    if (rsp.HasMember("EncryptType") && !rsp["EncryptType"].IsNull())
    {
        if (!rsp["EncryptType"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `EncryptType` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_encryptType = rsp["EncryptType"].GetUint64();
        m_encryptTypeHasBeenSet = true;
    }

    if (rsp.HasMember("EncryptSwitching") && !rsp["EncryptSwitching"].IsNull())
    {
        if (!rsp["EncryptSwitching"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `EncryptSwitching` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_encryptSwitching = rsp["EncryptSwitching"].GetBool();
        m_encryptSwitchingHasBeenSet = true;
    }

    if (rsp.HasMember("CreateUinString") && !rsp["CreateUinString"].IsNull())
    {
        if (!rsp["CreateUinString"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CreateUinString` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_createUinString = string(rsp["CreateUinString"].GetString());
        m_createUinStringHasBeenSet = true;
    }

    if (rsp.HasMember("TargetUinString") && !rsp["TargetUinString"].IsNull())
    {
        if (!rsp["TargetUinString"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `TargetUinString` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_targetUinString = string(rsp["TargetUinString"].GetString());
        m_targetUinStringHasBeenSet = true;
    }

    if (rsp.HasMember("AccountInfoList") && !rsp["AccountInfoList"].IsNull())
    {
        if (!rsp["AccountInfoList"].IsArray())
            return CoreInternalOutcome(Core::Error("response `AccountInfoList` is not array type"));

        const rapidjson::Value &tmpValue = rsp["AccountInfoList"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            SecretAccountInfo item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_accountInfoList.push_back(item);
        }
        m_accountInfoListHasBeenSet = true;
    }

    if (rsp.HasMember("NextRotationTime") && !rsp["NextRotationTime"].IsNull())
    {
        if (!rsp["NextRotationTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `NextRotationTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_nextRotationTime = string(rsp["NextRotationTime"].GetString());
        m_nextRotationTimeHasBeenSet = true;
    }

    if (rsp.HasMember("Owner") && !rsp["Owner"].IsNull())
    {
        if (!rsp["Owner"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `Owner` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_owner.Deserialize(rsp["Owner"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_ownerHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

string DescribeSecretResponse::ToJsonString() const
{
    rapidjson::Document value;
    value.SetObject();
    rapidjson::Document::AllocatorType& allocator = value.GetAllocator();

    if (m_secretNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SecretName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_secretName.c_str(), allocator).Move(), allocator);
    }

    if (m_descriptionHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Description";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_description.c_str(), allocator).Move(), allocator);
    }

    if (m_kmsKeyIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "KmsKeyId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_kmsKeyId.c_str(), allocator).Move(), allocator);
    }

    if (m_createUinHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CreateUin";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_createUin, allocator);
    }

    if (m_statusHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Status";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_status.c_str(), allocator).Move(), allocator);
    }

    if (m_deleteTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DeleteTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_deleteTime, allocator);
    }

    if (m_createTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CreateTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_createTime, allocator);
    }

    if (m_secretTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SecretType";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_secretType, allocator);
    }

    if (m_productNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ProductName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_productName.c_str(), allocator).Move(), allocator);
    }

    if (m_resourceIDHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ResourceID";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_resourceID.c_str(), allocator).Move(), allocator);
    }

    if (m_rotationStatusHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "RotationStatus";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_rotationStatus, allocator);
    }

    if (m_rotationFrequencyHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "RotationFrequency";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_rotationFrequency, allocator);
    }

    if (m_resourceNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ResourceName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_resourceName.c_str(), allocator).Move(), allocator);
    }

    if (m_projectIDHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ProjectID";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_projectID, allocator);
    }

    if (m_associatedInstanceIDsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AssociatedInstanceIDs";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_associatedInstanceIDs.begin(); itr != m_associatedInstanceIDs.end(); ++itr)
        {
            value[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }

    if (m_targetUinHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TargetUin";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_targetUin, allocator);
    }

    if (m_additionalConfigHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AdditionalConfig";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_additionalConfig.c_str(), allocator).Move(), allocator);
    }

    if (m_encryptTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "EncryptType";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_encryptType, allocator);
    }

    if (m_encryptSwitchingHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "EncryptSwitching";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_encryptSwitching, allocator);
    }

    if (m_createUinStringHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CreateUinString";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_createUinString.c_str(), allocator).Move(), allocator);
    }

    if (m_targetUinStringHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TargetUinString";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_targetUinString.c_str(), allocator).Move(), allocator);
    }

    if (m_accountInfoListHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AccountInfoList";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_accountInfoList.begin(); itr != m_accountInfoList.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_nextRotationTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "NextRotationTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_nextRotationTime.c_str(), allocator).Move(), allocator);
    }

    if (m_ownerHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Owner";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_owner.ToJsonObject(value[key.c_str()], allocator);
    }

    rapidjson::Value iKey(rapidjson::kStringType);
    string key = "RequestId";
    iKey.SetString(key.c_str(), allocator);
    value.AddMember(iKey, rapidjson::Value().SetString(GetRequestId().c_str(), allocator), allocator);

    rapidjson::StringBuffer buffer;
    rapidjson::Writer<rapidjson::StringBuffer> writer(buffer);
    value.Accept(writer);
    return buffer.GetString();
}


string DescribeSecretResponse::GetSecretName() const
{
    return m_secretName;
}

bool DescribeSecretResponse::SecretNameHasBeenSet() const
{
    return m_secretNameHasBeenSet;
}

string DescribeSecretResponse::GetDescription() const
{
    return m_description;
}

bool DescribeSecretResponse::DescriptionHasBeenSet() const
{
    return m_descriptionHasBeenSet;
}

string DescribeSecretResponse::GetKmsKeyId() const
{
    return m_kmsKeyId;
}

bool DescribeSecretResponse::KmsKeyIdHasBeenSet() const
{
    return m_kmsKeyIdHasBeenSet;
}

uint64_t DescribeSecretResponse::GetCreateUin() const
{
    return m_createUin;
}

bool DescribeSecretResponse::CreateUinHasBeenSet() const
{
    return m_createUinHasBeenSet;
}

string DescribeSecretResponse::GetStatus() const
{
    return m_status;
}

bool DescribeSecretResponse::StatusHasBeenSet() const
{
    return m_statusHasBeenSet;
}

uint64_t DescribeSecretResponse::GetDeleteTime() const
{
    return m_deleteTime;
}

bool DescribeSecretResponse::DeleteTimeHasBeenSet() const
{
    return m_deleteTimeHasBeenSet;
}

uint64_t DescribeSecretResponse::GetCreateTime() const
{
    return m_createTime;
}

bool DescribeSecretResponse::CreateTimeHasBeenSet() const
{
    return m_createTimeHasBeenSet;
}

int64_t DescribeSecretResponse::GetSecretType() const
{
    return m_secretType;
}

bool DescribeSecretResponse::SecretTypeHasBeenSet() const
{
    return m_secretTypeHasBeenSet;
}

string DescribeSecretResponse::GetProductName() const
{
    return m_productName;
}

bool DescribeSecretResponse::ProductNameHasBeenSet() const
{
    return m_productNameHasBeenSet;
}

string DescribeSecretResponse::GetResourceID() const
{
    return m_resourceID;
}

bool DescribeSecretResponse::ResourceIDHasBeenSet() const
{
    return m_resourceIDHasBeenSet;
}

bool DescribeSecretResponse::GetRotationStatus() const
{
    return m_rotationStatus;
}

bool DescribeSecretResponse::RotationStatusHasBeenSet() const
{
    return m_rotationStatusHasBeenSet;
}

int64_t DescribeSecretResponse::GetRotationFrequency() const
{
    return m_rotationFrequency;
}

bool DescribeSecretResponse::RotationFrequencyHasBeenSet() const
{
    return m_rotationFrequencyHasBeenSet;
}

string DescribeSecretResponse::GetResourceName() const
{
    return m_resourceName;
}

bool DescribeSecretResponse::ResourceNameHasBeenSet() const
{
    return m_resourceNameHasBeenSet;
}

int64_t DescribeSecretResponse::GetProjectID() const
{
    return m_projectID;
}

bool DescribeSecretResponse::ProjectIDHasBeenSet() const
{
    return m_projectIDHasBeenSet;
}

vector<string> DescribeSecretResponse::GetAssociatedInstanceIDs() const
{
    return m_associatedInstanceIDs;
}

bool DescribeSecretResponse::AssociatedInstanceIDsHasBeenSet() const
{
    return m_associatedInstanceIDsHasBeenSet;
}

uint64_t DescribeSecretResponse::GetTargetUin() const
{
    return m_targetUin;
}

bool DescribeSecretResponse::TargetUinHasBeenSet() const
{
    return m_targetUinHasBeenSet;
}

string DescribeSecretResponse::GetAdditionalConfig() const
{
    return m_additionalConfig;
}

bool DescribeSecretResponse::AdditionalConfigHasBeenSet() const
{
    return m_additionalConfigHasBeenSet;
}

uint64_t DescribeSecretResponse::GetEncryptType() const
{
    return m_encryptType;
}

bool DescribeSecretResponse::EncryptTypeHasBeenSet() const
{
    return m_encryptTypeHasBeenSet;
}

bool DescribeSecretResponse::GetEncryptSwitching() const
{
    return m_encryptSwitching;
}

bool DescribeSecretResponse::EncryptSwitchingHasBeenSet() const
{
    return m_encryptSwitchingHasBeenSet;
}

string DescribeSecretResponse::GetCreateUinString() const
{
    return m_createUinString;
}

bool DescribeSecretResponse::CreateUinStringHasBeenSet() const
{
    return m_createUinStringHasBeenSet;
}

string DescribeSecretResponse::GetTargetUinString() const
{
    return m_targetUinString;
}

bool DescribeSecretResponse::TargetUinStringHasBeenSet() const
{
    return m_targetUinStringHasBeenSet;
}

vector<SecretAccountInfo> DescribeSecretResponse::GetAccountInfoList() const
{
    return m_accountInfoList;
}

bool DescribeSecretResponse::AccountInfoListHasBeenSet() const
{
    return m_accountInfoListHasBeenSet;
}

string DescribeSecretResponse::GetNextRotationTime() const
{
    return m_nextRotationTime;
}

bool DescribeSecretResponse::NextRotationTimeHasBeenSet() const
{
    return m_nextRotationTimeHasBeenSet;
}

SecretAccount DescribeSecretResponse::GetOwner() const
{
    return m_owner;
}

bool DescribeSecretResponse::OwnerHasBeenSet() const
{
    return m_ownerHasBeenSet;
}


